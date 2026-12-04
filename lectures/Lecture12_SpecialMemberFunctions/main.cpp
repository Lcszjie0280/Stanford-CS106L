#include <cassert>
#include <iostream>
#include <memory>
#include <type_traits>

#include "MiniVector.h"
#include "PasswordVault.h"
#include "StudentRecord.h"

void testMiniVector() {
    // 测试复制构造与深拷贝独立性
    MiniVector a(3);
    a[0] = 10;
    a[1] = 20;
    a[2] = 30;

    MiniVector b = a;
    assert(b.size() == 3);
    assert(b[0] == 10 && b[1] == 20 && b[2] == 30);

    b[0] = 999;
    assert(a[0] == 10);
    assert(b[0] == 999);

    // 测试复制赋值（不同大小 + 独立性）
    MiniVector c(2);
    c[0] = 100;
    c[1] = 200;

    a = c;
    assert(a.size() == 2);
    assert(a[0] == 100 && a[1] == 200);

    c[0] = 999;
    assert(a[0] == 100);

    // 测试自我赋值
    a = a;
    assert(a.size() == 2 && a[0] == 100 && a[1] == 200);

    // 测试链式赋值与空数组赋值
    b = a = c;
    assert(b.size() == 2 && b[0] == 999 && a[0] == 999);

    MiniVector empty(0);
    a = empty;
    assert(a.size() == 0);

    a = c;
    assert(a.size() == 2 && a[1] == 200);
}

void testStudentRecord() {
    static_assert(std::is_default_constructible_v<StudentRecord>);
    static_assert(std::is_copy_constructible_v<StudentRecord>);
    static_assert(std::is_copy_assignable_v<StudentRecord>);

    StudentRecord s1{ "Alice", { 90, 80, 95 } };
    StudentRecord s2 = s1;
    s2.scores()[0] = 10;
    assert(s1.scores()[0] == 90);

    StudentRecord s3;
    s3 = s1;
    assert(s3.name() == "Alice");
    assert(s3.scores()[0] == 90);
}

void testPasswordVault() {
    static_assert(std::is_default_constructible_v<PasswordVault>);
    static_assert(!std::is_copy_constructible_v<PasswordVault>);
    static_assert(!std::is_copy_assignable_v<PasswordVault>);

    PasswordVault defaultVault;
    assert(defaultVault.secret().empty());

    PasswordVault vault{ "secret" };
    assert(vault.secret() == "secret");

    struct OwnsArray {
        std::unique_ptr<int[]> data;
    };
    static_assert(!std::is_copy_constructible_v<OwnsArray>);
}

int main() {
    testMiniVector();
    testStudentRecord();
    testPasswordVault();

    std::cout << "All tests passed!\n";
    return 0;
}
