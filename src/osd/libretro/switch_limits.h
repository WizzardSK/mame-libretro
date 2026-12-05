// license:BSD-3-Clause
// Switch builds (libnx, libounce): devkitA64's newlib limits.h leaves the
// C99 long long limits out in C++, where glibc has them; Lua's luaconf.h
// takes their absence for a compiler without long long. Included first in
// every file (Makefile.libretro).
#ifndef MAME_SWITCH_LIMITS_H
#define MAME_SWITCH_LIMITS_H
#include <limits.h>
#ifndef LLONG_MAX
#define LLONG_MAX __LONG_LONG_MAX__
#endif
#ifndef LLONG_MIN
#define LLONG_MIN (-LLONG_MAX - 1LL)
#endif
#ifndef ULLONG_MAX
#define ULLONG_MAX (LLONG_MAX * 2ULL + 1ULL)
#endif
#endif
