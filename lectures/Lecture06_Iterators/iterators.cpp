#include <iostream>
#include <map>
#include <set>
#include <string>
#include <vector>

bool containsValue(const std::vector<int>& values, int target) {

	for (auto it = values.begin(); it != values.end(); it++) {
		if (*it == target) return true;
	}
	return false;
}


void printReverse(const std::map<std::string, int>& values) {
	auto it = values.end();
	while (it != values.begin()) {
		--it;
		std::cout << it->first << " " << it->second << "\n";
	}
}

/*
void printReverse(const std::map<std::string, int>& values) {
	for (auto it = values.rbegin(); it != values.rend(); ++it) {
		std::cout << it->first << " " << it->second << '\n';
	}
}
*/


void removeEven(std::vector<int>& values) {
	auto it = values.begin();
	while (it != values.end()) {
		if (*it % 2 != 0) it++;
		else it = values.erase(it);
	}
}

void removeBelow(std::map<std::string, int>& scores, int threshold) {
	auto it = scores.begin();
	while (it != scores.end()) {
		if (it->second < threshold) it = scores.erase(it);
		else ++it;
	}
}


template <typename Iterator>
std::size_t countGreater(Iterator first,Iterator last,int threshold) {
	std::size_t count = 0;
	for (auto it = first; it != last; ++it) {
		if (*it > threshold) ++count;
	}
	return count;
}

int main() {
	std::vector<int> nums{ 1, 2, 3, 4, 5, 6 };
	std::cout << "containsValue(3): " << containsValue(nums, 3) << "\n";
	std::cout << "countGreater(3): " << countGreater(nums.begin(), nums.end(), 3) << "\n";

	removeEven(nums);
	std::cout << "After removeEven: ";
	for (int x : nums) std::cout << x << " ";
	std::cout << "\n";

	std::map<std::string, int> scores{ {"Alice", 90}, {"Bob", 55}, {"Charlie", 78} };
	removeBelow(scores, 60);
	std::cout << "printReverse:\n";
	printReverse(scores);
	return 0;
}