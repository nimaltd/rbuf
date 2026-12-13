/**
 * @file        rbuf_version.h
 * @brief       The version of rbuf, written by libNIMA from libnima.yml.
 *
 * Change version: in libnima.yml, not this file. libNIMA writes it again on every
 * install, and its editor whenever it saves libnima.yml.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef RBUF_VERSION_H
#define RBUF_VERSION_H

#define RBUF_VERSION_MAJOR      3
#define RBUF_VERSION_MINOR      0
#define RBUF_VERSION_PATCH      0

/** The version as one number, for #if RBUF_VERSION >= RBUF_VERSION_OF(1, 2, 0). */
#define RBUF_VERSION_OF(major, minor, patch)  ((major) * 65536UL + (minor) * 256UL + (patch))
#define RBUF_VERSION            RBUF_VERSION_OF(RBUF_VERSION_MAJOR, RBUF_VERSION_MINOR, RBUF_VERSION_PATCH)

/** The version as text, such as "1.2.0", made from the three numbers. */
#define RBUF_VERSION_STRING     RBUF_VERSION_TEXT(RBUF_VERSION_MAJOR) "." \
                                RBUF_VERSION_TEXT(RBUF_VERSION_MINOR) "." \
                                RBUF_VERSION_TEXT(RBUF_VERSION_PATCH)
#define RBUF_VERSION_TEXT(x)    RBUF_VERSION_TEXT_(x)
#define RBUF_VERSION_TEXT_(x)   #x

#endif /* RBUF_VERSION_H */
