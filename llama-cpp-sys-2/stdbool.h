/* Compatibility header for MSVC
 * MSVC doesn't provide stdbool.h in C++ mode as it's a C99 header.
 * This header provides the standard bool definitions for C++ compatibility.
 */

#ifndef STDBOOL_H
#define STDBOOL_H

/* In C++, bool, true, and false are keywords */
#ifndef __cplusplus

typedef int bool;
#define true 1
#define false 0

#endif /* __cplusplus */

#define __bool_true_false_are_defined 1

#endif /* STDBOOL_H */
