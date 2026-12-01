#include<iostream>
#include<vector>
#include<exception>
#include<string>
#include<deque>
#include<set>
#include<map>
#include<sstream>
#include<unordered_map>


double findMinimum(const std::vector<double>& values) {
	if (values.empty()) { throw std::runtime_error("Wrong input vector"); }
	double min =values.front();//可以直接使用第一个作为最小值的候选值，然后开始
	for (const auto& x : values) {
		if (x < min) min = x;
	}
	return min;
}

std::set<std::string> findDoubleAgents(const std::map<std::string,std::set<std::string>>&departments){
	std::set<std::string> already;
	std::set<std::string> double_agent;
	for (const auto& [department, agents] : departments) {
		for (const auto& agent : agents) {
			if (!(already.insert(agent)).second) double_agent.insert(agent);//insert本身就会返回这次插入的结果
		}
	}
	return double_agent;
}


std::vector<int> uniqueValues(const std::vector<int>& values) {
	std::set<int> already;
	std::vector<int> outp;
	outp.reserve(values.size());
	for (const auto& value : values) {
		if (already.insert(value).second)  outp.push_back(value);
	}
	return outp;
}


std::deque<int> keepLastK(const std::vector<int>& data, std::size_t k) {
	std::deque<int> outp;
	for (const auto& datas : data) {
		outp.push_back(datas);
		if (outp.size() > k) outp.pop_front();
	}
	return outp;
}

std::map<std::string, int> countWords(std::istream& input) {
	std::map<std::string, int> outp; // First is word, second is counts
	std::string line;
	while (std::getline(input, line)) {
		std::istringstream linestream{ line };
		std::string word;
		while (linestream >> word) { outp[word]++; }
	}
	return outp;
}
struct TeamComparison {
	std::set<std::string> common;
	std::set<std::string> onlyA;
	std::set<std::string> onlyB;
};

TeamComparison compareTeams(const std::set<std::string>& a, const std::set<std::string>& b) {
	std::set<std::string> common;
	std::set<std::string> onlyA;
	std::set<std::string> onlyB;
	for (const auto& aa : a) {
		if (b.contains(aa)) common.insert(aa);
		else onlyA.insert(aa);
	}

	for (const auto& bb : b) {
		if (!common.contains(bb)) onlyB.insert(bb);
	}
	TeamComparison outp{ common, onlyA, onlyB };
	return outp;
}


std::pair<bool, int> firstUnique(const std::vector<int>& values) {
	std::unordered_map<int, int> counts;//Fitst is number we need, second is the count
	for (const auto& value : values) {
		counts[value]++;
	}

	for (const auto& value : values) {
		if (counts.at(value) == 1) return { true, value };
	}
	return { false, 0 };
}



int main() {
	using namespace std;
		cout << "Hello, world" << endl;
}