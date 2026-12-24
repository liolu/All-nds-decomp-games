/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200837c();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_027e06f8;

void func_020a21e4(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    if (arg4 != 0) {
        func_0200837c(temp_r4 + 0xE94, arg1, 0x0);
    }
    if (arg3 != 0) {
        func_0200837c(temp_r4 + 0xEAC, arg1, 1);
    }
    func_020b61e8((s32) &data_021ebfe2, arg1 + 1, arg2);
}
