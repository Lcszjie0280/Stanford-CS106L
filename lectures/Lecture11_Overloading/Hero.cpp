#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <sstream>

class Hero {
private:
    std::string name_;
    int power_;
    inline static int count_=0;

public:

    Hero(std::string name, int power) : name_(std::move(name)), power_(power) { ++count_; }
    const std::string& name() const {return name_;}
    int power() const {return power_;}
    bool operator<(const Hero& other) const { return this->power_ < other.power_; }
    friend Hero operator+(const Hero& hero1, const Hero& hero2);
    friend std::ostream &operator<<(std::ostream& out, const Hero& hero);

    static int getHeroCount() {return count_;}

    Hero(const Hero& other): name_(other.name_), power_(other.power_) {++count_;}
    ~Hero() { --count_; }
};


Hero operator+(const Hero& hero1, const Hero& hero2) {
    return Hero{ hero1.name_ + " & " + hero2.name_, hero1.power_ + hero2.power_ };
}

std::ostream& operator<<(std::ostream& out, const Hero& hero) {
    out << hero.name_ << " (power " << hero.power_ << ")";
    return out;
}



void testComparison() {
    Hero captain{ "Captain Const", 70 };
    Hero lass{ "Lambda Lass", 90 };
    Hero rookie{ "Template Rookie", 40 };

    // 测试 operator<
    assert(captain < lass);
    assert(rookie < captain);
    assert(!(lass < captain));

    // 测试 std::min
    const Hero& weaker = std::min(captain, lass);
    assert(weaker.name() == "Captain Const");

    // 测试 std::sort
    std::vector<Hero> heroes{ captain, lass, rookie };
    std::sort(heroes.begin(), heroes.end());

    assert(heroes[0].name() == "Template Rookie");
    assert(heroes[1].name() == "Captain Const");
    assert(heroes[2].name() == "Lambda Lass");
}

void testAdditionAndOutput() {
    Hero captain{ "Captain Const", 70 };
    Hero lass{ "Lambda Lass", 90 };

    Hero team = captain + lass;
    assert(team.name() == "Captain Const & Lambda Lass");
    assert(team.power() == 160);

    std::ostringstream out;
    out << team;
    assert(out.str() == "Captain Const & Lambda Lass (power 160)");

    std::cout << captain << " + " << lass << '\n';
    std::cout << team << '\n';
}

void testObjectLifecycle() {
    assert(Hero::getHeroCount() == 0);

    {
        Hero captain{ "Captain", 70 };
        Hero lass{ "Lass", 90 };
        assert(Hero::getHeroCount() == 2);

        // Copy Constructor
        Hero copy = captain;
        assert(Hero::getHeroCount() == 3);

        // Copy Assignment
        Hero target{ "Target", 30 };
        assert(Hero::getHeroCount() == 4);

        target = lass;
        // 赋值不创建新对象
        assert(Hero::getHeroCount() == 4);

        // operator+
        Hero team = captain + lass;
        assert(Hero::getHeroCount() == 5);
    }

    // 所有对象已经销毁
    assert(Hero::getHeroCount() == 0);
}

int main() {
    testComparison();
    assert(Hero::getHeroCount() == 0);

    testAdditionAndOutput();
    assert(Hero::getHeroCount() == 0);

    testObjectLifecycle();
    assert(Hero::getHeroCount() == 0);

    std::cout << "All tests passed!\n";
    return 0;
}