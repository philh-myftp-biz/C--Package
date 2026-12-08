// Copyright (c) 2026 Phil Hunt
#pragma once

using uint = unsigned int;
using ulong = unsigned long;

#if defined(_WIN32) || defined(_WIN64)
    #define WINDOWS
    #define WIN32_LEAN_AND_MEAN
#else
    #define LINUX
#endif

#if __has_include(<pybind20/pybind20.h>)
    #include <pybind20/pybind20.h>
    #include <pybind20w/pybind20w.h>
    namespace py = pybind20;
    using pyobj = pybind20::object;
    using pymod = pybind20::module_;
    inline auto& import = pybind20::module_::import;
#endif

#if __has_include(<filesystem>)
    #include <filesystem>
    namespace fs = std::filesystem;
#endif

#if __has_include(<memory>)
    #include <memory>
    template <typename T> using unqptr = std::unique_ptr<T>;
#endif

#if __has_include(<cstdio>)
    #include <cstdio>
    #ifdef _WIN32
        #define popen _popen
        #define pclose _pclose
    #endif
#endif

#if __has_include(<vector>)
    #include <vector>
    template <typename T> using vector = std::vector<T>;
#endif

#if __has_include(<subprocess.hpp>)
    #include <subprocess.hpp>
    namespace sp = subprocess;
    namespace narg = sp::detail::named_arguments;
    using dybuf = sp::dynamic_buffer;
    using process = subprocess::detail::process;
#endif

#if __has_include(<json.hpp>)
    #include <json.hpp>
    using json = nlohmann::json;
#endif

#if __has_include(<optional>)
    #include <optional>
    template <typename T> using optional = std::optional<T>;
    inline auto& nullopt = std::nullopt;
#endif

#if __has_include(<string>)
    #include <string>
    using str = std::string;
    using wstr = std::wstring;
#endif

#if __has_include(<hwinfo/hwinfo.h>)
    #include <hwinfo/hwinfo.h>
    #ifdef WINDOWS
        namespace hwWMI = hwinfo::utils::WMI;
    #endif
#endif

#if __has_include(<magic_enum/magic_enum_all.hpp>)
    #include <magic_enum/magic_enum_all.hpp>
    namespace me = magic_enum;
#endif

#if __has_include(<chrono>)
    #include <chrono>
    namespace chrono = std::chrono;
    using namespace std::chrono_literals;
#endif

#if __has_include(<thread>)
    #include <thread>
    namespace thread = std::this_thread;
#endif

