// Copyright (c) 2026 Phil Hunt

#ifdef __linux__
#include <stdlib.h>
#include <stdarg.h>
#include <stdio.h>
#include <resolv.h>

__attribute__((weak)) char __libc_single_threaded = 0;

__attribute__((weak)) int res_query(const char* dname, int class, int type, unsigned char* answer, int anslen) {
    return __res_query(dname, class, type, answer, anslen);
}

__attribute__((weak)) unsigned long __isoc23_strtoul(const char* nptr, char** endptr, int base) {
    return strtoul(nptr, endptr, base);
}

__attribute__((weak)) long __isoc23_strtol(const char* nptr, char** endptr, int base) {
    return strtol(nptr, endptr, base);
}

__attribute__((weak)) unsigned long long __isoc23_strtoull(const char* nptr, char** endptr, int base) {
    return strtoull(nptr, endptr, base);
}

__attribute__((weak)) long long __isoc23_strtoll(const char* nptr, char** endptr, int base) {
    return strtoll(nptr, endptr, base);
}

__attribute__((weak)) int __isoc23_sscanf(const char* str, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int ret = vsscanf(str, format, args);
    va_end(args);
    return ret;
}

#endif
