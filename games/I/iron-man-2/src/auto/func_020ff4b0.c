/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ff50c();                                /* extern */

s32 func_020ff4b0(s32 arg0) {
    return arg0 + 8 + (0x30 * func_020ff50c());
}
