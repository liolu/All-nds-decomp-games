/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020018cc();
void func_020027ec();
s32 func_0200185c();
extern M2C_UNK data_021714e4;

void func_0200289c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r4;

    temp_r4 = (arg3 + 3) & ~3;
    if (arg4 != 0) {
        func_020027ec(arg0, arg1, func_020018cc((s32) &data_021714e4, temp_r4 * arg2), temp_r4, arg2);
        return;
    }
    func_020027ec(arg0, arg1, func_0200185c(temp_r4 * arg2), temp_r4, arg2);
}
