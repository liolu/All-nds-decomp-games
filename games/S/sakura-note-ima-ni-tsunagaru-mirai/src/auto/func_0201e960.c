#include "m2c.h"

s32 func_02020a60();
s32 func_0202091c();
void func_0201779c();
extern M2C_UNK data_020ad944;
extern M2C_UNK func_0201f128;

s32 func_0201e960(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02020a60(arg1, arg2 + 0x14, &func_0201f128, 0, 0);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    temp_r0_2 = func_0202091c(temp_r0 + 0x14, arg2);
    if (temp_r0_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_0201779c((arg0 * 0x24) + (s32) &data_020ad944 + 0xC, temp_r0);
    return 1;
}
