/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020eb1e8();                             /* extern */

void func_020eb1bc(s32 arg0, s32 arg1, void *arg2) {
    if (func_020eb1e8(arg1) != 0) {
        M2C_FIELD(arg2, s32 *, 0) = 0xFFFFF000;
        M2C_FIELD(arg2, s32 *, 4) = 0;
        M2C_FIELD(arg2, s32 *, 8) = 0;
        return;
    }
    M2C_FIELD(arg2, s32 *, 0) = 0x1000;
    M2C_FIELD(arg2, s32 *, 4) = 0;
    M2C_FIELD(arg2, s32 *, 8) = 0;
}
