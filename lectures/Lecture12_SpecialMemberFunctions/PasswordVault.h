#pragma once

#include <string>
#include <utility>

class PasswordVault {
private:
    std::string secret_;

public:
    PasswordVault() = default;

    explicit PasswordVault(std::string secret) : secret_(std::move(secret)) {}

    PasswordVault(const PasswordVault&) = delete;
    PasswordVault& operator=(const PasswordVault&) = delete;

    const std::string& secret() const { return secret_; }
};
