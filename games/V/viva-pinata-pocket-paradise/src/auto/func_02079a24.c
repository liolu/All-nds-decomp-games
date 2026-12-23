/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */

void func_02079a24(void *arg0, s16 arg1, s16 arg2, u16 arg3) {
    if ((M2C_FIELD(arg0, s16 *, 0x14) != arg1) || (M2C_FIELD(arg0, s16 *, 0x16) != arg2) ||
        (M2C_FIELD(arg0, u16 *, 0xE) != arg3)) {
        func_020799a8(arg0, 0x4000);
        M2C_FIELD(arg0, s16 *, 0x14) = arg1;
        M2C_FIELD(arg0, s16 *, 0x16) = arg2;
        M2C_FIELD(arg0, u16 *, 0xE)  = arg3;
    }
}
