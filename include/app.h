#pragma once

#include <string>
#include <vector>

class App {
public:
    int run(const std::vector<std::string>& args);

private:
    int handle_help() const;
    int handle_version() const;
    int handle_demo() const;
    int handle_greet(const std::vector<std::string>& args) const;
    int handle_unknown(const std::string& command) const;

    void print_banner() const;
    void print_usage() const;
};

