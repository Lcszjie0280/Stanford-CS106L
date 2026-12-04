#pragma once

#include <string>
#include <utility>
#include <vector>

class StudentRecord {
private:
    std::string name_;
    std::vector<int> scores_;

public:
    StudentRecord() = default;

    StudentRecord(std::string name, std::vector<int> scores)
        : name_(std::move(name)), scores_(std::move(scores)) {}

    // Rule of Zero: rely on compiler-generated copy/assignment/destructor

    const std::string& name() const { return name_; }
    std::vector<int>& scores() { return scores_; }
    const std::vector<int>& scores() const { return scores_; }
};
