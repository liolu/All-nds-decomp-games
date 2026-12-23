/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02065294();                                /* extern */
s32 func_020652ac();                                /* extern */

void func_02058c78(void *arg0) {
    if ((func_020652ac() != 0) && (func_02065294() != 0)) {
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
        M2C_FIELD(arg0, u16 *, 0x3C) = 8U;
        M2C_FIELD(arg0, s16 *, 0x3E) = 3;
        M2C_FIELD(arg0, s16 *, 0x40) = 0xE;
    }
}
