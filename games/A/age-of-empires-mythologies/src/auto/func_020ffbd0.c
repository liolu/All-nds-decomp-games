/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ff588();                        /* extern */

void func_020ffbd0(s32 arg0, s32 arg1) {
    if (func_020ff588(arg0 + 8) == 0) {
        func_020ff588(arg0 + 0x14, arg1);
    }
}
