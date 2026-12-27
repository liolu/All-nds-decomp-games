/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_02031f7c();                                /* extern */

void func_02031a88(s32 arg0, s32 arg1, s16 arg2) {
    if (func_02031f7c() != 0) {
        return;
    }
    M2C_FIELD(((arg1 * 0xC) + arg0), s16 *, 0x8A7A) = arg2;
}
