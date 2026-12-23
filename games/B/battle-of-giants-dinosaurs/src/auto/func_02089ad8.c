/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039984();                        /* extern */
s32 func_02089c58();                             /* extern */

s32 func_02089ad8(s32 arg0, s32 arg1) {
    if (func_02089c58() < 0x8000) {
        return func_02039984(arg0 << 0x10, arg1);
    }
    if (func_02089c58(arg0) < 0x800000) {
        return func_02039984(arg0 << 8, arg1 >> 8);
    }
    if (func_02089c58(arg1) > 0x8000) {
        return func_02039984(arg0, arg1 >> 8) << 8;
    }
    return func_02039984(arg0, arg1) << 0x10;
}
