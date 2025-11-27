#ifndef HEADER_CURL_WARNLESS_H
#define HEADER_CURL_WARNLESS_H
/***************************************************************************
 *                                  _   _ ____  _
 *  Project                     ___| | | |  _ \| |
 *                             / __| | | | |_) | |
 *                            | (__| |_| |  _ <| |___
 *                             \___|\___/|_| \_\_____|
 *
 * Copyright (C) Daniel Stenberg, <daniel@haxx.se>, et al.
 *
 * This software is licensed as described in the file COPYING, which
 * you should have received as part of this distribution. The terms
 * are also available at https://curl.se/docs/copyright.html.
 *
 * You may opt to use, copy, modify, merge, publish, distribute and/or sell
 * copies of the Software, and permit persons to whom the Software is
 * furnished to do so, under the terms of the COPYING file.
 *
 * This software is distributed on an "AS IS" basis, WITHOUT WARRANTY OF ANY
 * KIND, either express or implied.
 *
 * SPDX-License-Identifier: curl
 *
 ***************************************************************************/

#include "curl_setup.h"

#ifdef USE_WINSOCK
#include <curl/curl.h> /* for curl_socket_t */
#endif

#define CURLX_FUNCTION_CAST(target_type, func) \
  (target_type)(void (*) (void))(func)

CURL_EXTERN_EXT_API unsigned short curlx_ultous(unsigned long ulnum);

CURL_EXTERN_EXT_API unsigned char curlx_ultouc(unsigned long ulnum);

CURL_EXTERN_EXT_API int curlx_uztosi(size_t uznum);

CURL_EXTERN_EXT_API unsigned long curlx_uztoul(size_t uznum);

CURL_EXTERN_EXT_API unsigned int curlx_uztoui(size_t uznum);

CURL_EXTERN_EXT_API int curlx_sltosi(long slnum);

CURL_EXTERN_EXT_API unsigned int curlx_sltoui(long slnum);

CURL_EXTERN_EXT_API unsigned short curlx_sltous(long slnum);

CURL_EXTERN_EXT_API ssize_t curlx_uztosz(size_t uznum);

CURL_EXTERN_EXT_API size_t curlx_sotouz(curl_off_t sonum);

CURL_EXTERN_EXT_API int curlx_sztosi(ssize_t sznum);

CURL_EXTERN_EXT_API unsigned short curlx_uitous(unsigned int uinum);

CURL_EXTERN_EXT_API size_t curlx_sitouz(int sinum);

#if defined(_WIN32)

CURL_EXTERN_EXT_API ssize_t curlx_read(int fd, void *buf, size_t count);

CURL_EXTERN_EXT_API ssize_t curlx_write(int fd, const void *buf, size_t count);

#endif /* _WIN32 */

#endif /* HEADER_CURL_WARNLESS_H */

#ifndef HEADER_CURL_WARNLESS_H_REDEFS
#define HEADER_CURL_WARNLESS_H_REDEFS

#if defined(_WIN32)
#undef  read
#define read(fd, buf, count)  curlx_read(fd, buf, count)
#undef  write
#define write(fd, buf, count) curlx_write(fd, buf, count)
#endif

#endif /* HEADER_CURL_WARNLESS_H_REDEFS */
