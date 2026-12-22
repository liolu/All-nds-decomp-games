/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();             /* extern */

void func_02012198(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD4) = arg3;
    M2C_FIELD(arg0, u8 *, 0xD8)  = arg4;
    func_0200ea20(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
