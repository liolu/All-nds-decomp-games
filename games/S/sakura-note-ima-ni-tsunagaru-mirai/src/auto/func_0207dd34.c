#include "m2c.h"

s32 func_0203c76c();                  /* extern */
M2C_UNK func_0203ebdc();               /* extern */
extern M2C_UNK data_021bca48;

void func_0207dd34(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0203c76c(&data_021bca48, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x24));
    if (temp_r0 == 0) {
        return;
    }
    func_0203ebdc(temp_r0, arg2 << 0xC, arg3 << 0xC);
}
