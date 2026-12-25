/*******************************************************************************
 * Copyright (c) 2023 Allied Vision Technologies GmbH
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *******************************************************************************/

#ifndef NERIAN_COMMON_H
#define NERIAN_COMMON_H

// Apple clang identifies itself as __GNUC__ 4, __GNUC_MINOR__ 2 for legacy compatibility, so it
// matched this GCC-4.8-only guard and tried to include <bits/c++config.h> -- a libstdc++-internal
// header that does not exist under libc++. clang never had GCC bug 54562, so it is excluded.
#if __GNUC__ == 4 && __GNUC_MINOR__ < 9 && !defined(__clang__)
// This is a very ugly workaround for GCC bug 54562. If omitted,
// timeouts are broken.
#include <bits/c++config.h>
#undef _GLIBCXX_USE_CLOCK_MONOTONIC
#endif

// Conditional compilation flags
//#define ENABLE_DEBUGGING
//#define DELIVER_TEST_DATA

#endif
