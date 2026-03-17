#pragma once

#include <string>

namespace catppuccin::mocha {

// styles
inline constexpr const char* reset = "\033[0m";
inline constexpr const char* bold  = "\033[1m";
inline constexpr const char* dim   = "\033[2m";

// foregrounds
inline constexpr const char* rosewater = "\033[38;2;245;224;220m";
inline constexpr const char* flamingo  = "\033[38;2;242;205;205m";
inline constexpr const char* pink      = "\033[38;2;245;194;231m";
inline constexpr const char* mauve     = "\033[38;2;203;166;247m";
inline constexpr const char* red       = "\033[38;2;243;139;168m";
inline constexpr const char* maroon    = "\033[38;2;235;160;172m";
inline constexpr const char* peach     = "\033[38;2;250;179;135m";
inline constexpr const char* yellow    = "\033[38;2;249;226;175m";
inline constexpr const char* green     = "\033[38;2;166;227;161m";
inline constexpr const char* teal      = "\033[38;2;148;226;213m";
inline constexpr const char* sky       = "\033[38;2;137;220;235m";
inline constexpr const char* sapphire  = "\033[38;2;116;199;236m";
inline constexpr const char* blue      = "\033[38;2;137;180;250m";
inline constexpr const char* lavender  = "\033[38;2;180;190;254m";

inline constexpr const char* text      = "\033[38;2;205;214;244m";
inline constexpr const char* subtext1  = "\033[38;2;186;194;222m";
inline constexpr const char* subtext0  = "\033[38;2;166;173;200m";
inline constexpr const char* overlay2  = "\033[38;2;147;153;178m";
inline constexpr const char* overlay1  = "\033[38;2;127;132;156m";
inline constexpr const char* overlay0  = "\033[38;2;108;112;134m";
inline constexpr const char* surface2  = "\033[38;2;88;91;112m";
inline constexpr const char* surface1  = "\033[38;2;69;71;90m";
inline constexpr const char* surface0  = "\033[38;2;49;50;68m";

// backgrounds
inline constexpr const char* bg_base     = "\033[48;2;30;30;46m";
inline constexpr const char* bg_mantle   = "\033[48;2;24;24;37m";
inline constexpr const char* bg_crust    = "\033[48;2;17;17;27m";
inline constexpr const char* bg_surface0 = "\033[48;2;49;50;68m";
inline constexpr const char* bg_surface1 = "\033[48;2;69;71;90m";
inline constexpr const char* bg_surface2 = "\033[48;2;88;91;112m";

inline std::string wrap(const char* color, const std::string& s) {
    return std::string(color) + s + reset;
}

inline std::string heading(const std::string& s) {
    return std::string(bold) + mauve + s + reset;
}

inline std::string accent(const std::string& s) {
    return wrap(pink, s);
}

inline std::string info(const std::string& s) {
    return wrap(blue, s);
}

inline std::string success(const std::string& s) {
    return wrap(green, s);
}

inline std::string warning(const std::string& s) {
    return wrap(yellow, s);
}

inline std::string error(const std::string& s) {
    return wrap(red, s);
}

inline std::string muted(const std::string& s) {
    return wrap(overlay1, s);
}

inline std::string label(const std::string& s) {
    return wrap(lavender, s);
}

} // namespace catppuccin::mocha

