#include "app.h"

#include <iostream>

#include "colors.h"
#include "util.h"

using namespace catppuccin::mocha;

void App::print_banner() const {
    std::cout << "\n";
    std::cout << bg_surface0 << text << "  Jett CLI  " << reset << "\n";
    std::cout << heading("Catppuccin Mocha Starter Template") << "\n";
    std::cout << muted("A clean starting point for a modern C++ terminal app.") << "\n";
    std::cout << "\n";
}

void App::print_usage() const {
    std::cout << label("Usage:") << " jett <command> [options]\n\n";

    std::cout << label("Commands:") << "\n";
    std::cout << "  " << accent("help")    << "      Show help\n";
    std::cout << "  " << accent("version") << "   Show version\n";
    std::cout << "  " << accent("demo")    << "      Show Catppuccin demo output\n";
    std::cout << "  " << accent("greet")   << "     Print a greeting\n";
    std::cout << "\n";

    std::cout << label("Examples:") << "\n";
    std::cout << "  jett help\n";
    std::cout << "  jett version\n";
    std::cout << "  jett demo\n";
    std::cout << "  jett greet Arman\n";
    std::cout << "\n";
}

int App::handle_help() const {
    print_banner();
    print_usage();
    return 0;
}

int App::handle_version() const {
    std::cout << heading("jett") << " " << accent("v0.1.0") << "\n";
    return 0;
}

int App::handle_demo() const {
    print_banner();

    std::cout << label("Status colors:") << "\n";
    std::cout << "  " << success("success: build completed") << "\n";
    std::cout << "  " << info("info: loading config") << "\n";
    std::cout << "  " << warning("warning: using defaults") << "\n";
    std::cout << "  " << error("error: unable to open file") << "\n";
    std::cout << "\n";

    std::cout << label("Accent colors:") << "\n";
    std::cout << "  " << wrap(rosewater, "rosewater") << "\n";
    std::cout << "  " << wrap(flamingo, "flamingo") << "\n";
    std::cout << "  " << wrap(pink, "pink") << "\n";
    std::cout << "  " << wrap(mauve, "mauve") << "\n";
    std::cout << "  " << wrap(red, "red") << "\n";
    std::cout << "  " << wrap(peach, "peach") << "\n";
    std::cout << "  " << wrap(yellow, "yellow") << "\n";
    std::cout << "  " << wrap(green, "green") << "\n";
    std::cout << "  " << wrap(teal, "teal") << "\n";
    std::cout << "  " << wrap(blue, "blue") << "\n";
    std::cout << "  " << wrap(lavender, "lavender") << "\n";
    std::cout << "\n";

    std::cout << label("Background sample:") << "\n";
    std::cout << "  " << bg_surface0 << text << " surface0 block " << reset << "\n";
    std::cout << "  " << bg_surface1 << text << " surface1 block " << reset << "\n";
    std::cout << "  " << bg_surface2 << text << " surface2 block " << reset << "\n";

    return 0;
}

int App::handle_greet(const std::vector<std::string>& args) const {
    if (args.size() < 2) {
        std::cerr << error("Missing name.") << " Example: jett greet Arman\n";
        return 1;
    }

    std::vector<std::string> name_parts(args.begin() + 1, args.end());
    std::string name = util::join(name_parts, " ");

    std::cout << heading("Hello, ") << accent(name) << "!\n";
    std::cout << muted("Your CLI starter template is ready.") << "\n";
    return 0;
}

int App::handle_unknown(const std::string& command) const {
    std::cerr << error("Unknown command: ") << accent(command) << "\n\n";
    print_usage();
    return 1;
}

int App::run(const std::vector<std::string>& args) {
    if (args.empty()) {
        return handle_help();
    }

    const std::string cmd = util::to_lower(args[0]);

    if (cmd == "help" || cmd == "--help" || cmd == "-h") {
        return handle_help();
    }

    if (cmd == "version" || cmd == "--version" || cmd == "-v") {
        return handle_version();
    }

    if (cmd == "demo") {
        return handle_demo();
    }

    if (cmd == "greet") {
        return handle_greet(args);
    }

    return handle_unknown(args[0]);
}

