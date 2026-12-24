/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143458();
s64 func_01ff8880();
void func_ov166_022358d4();
s32 func_01ff8a30();
s32 func_02143460();
s32 func_0200fa14();
void func_0200fe3c();
extern M2C_UNK data_0217be40;

void func_ov166_02235810(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s64 temp_ret;
    s32 var_r4;

    var_r4 = func_02143458(arg1 - arg2);
    if (var_r4 > 0xBB8) {
        var_r4 = 0xBB8;
    }
    temp_ret = func_01ff8880((s64) (var_r4) << 32, 0xBB8);
    temp_r0  = (s32) (temp_ret >> 0x14);
    if ((var_r4 == 0) && (M2C_FIELD(arg0, s32 *, 0x100) == 0)) {
        func_ov166_022358d4(arg0);
        return;
    }
    temp_r4 = func_01ff8a30(temp_r0, 0x3C) >> 0xC;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x100);
    if (func_02143460(temp_r6 - temp_r4) < 7) {
        M2C_FIELD(arg0, s32 *, 0x100) = temp_r4;
    } else if (temp_r6 > temp_r4) {
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) - 6);
    } else {
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) + 6);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_r1 == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0xFC) = func_0200fa14(&data_0217be40, 0x34E, 0x64, 2, 1, 0, 0x3F, 0, 0);
        return;
    }
    func_0200fe3c(&data_0217be40, temp_r1, M2C_FIELD(arg0, s32 *, 0x100));
}
