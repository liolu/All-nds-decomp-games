#include "m2c.h"

s32 func_020a9534();
void func_020bcb40();
extern s32 data_022bd3f0;

void func_020bca64(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_022bd3f0;
    temp_r0 = func_020a9534();
    if (temp_r0 == -1) {
        return;
    }
    func_020bcb40(arg0, arg1, arg2, temp_r4 + 0x158, (s32) (u8) temp_r0, 0x06890000, 0x06890200);
}
