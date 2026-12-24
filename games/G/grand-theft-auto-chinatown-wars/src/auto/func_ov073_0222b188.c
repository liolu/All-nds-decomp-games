/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();
s32 func_020b7774();
s32 func_020be358();
s32 func_ov073_02228c78();
s32 func_ov073_02228ce8();
M2C_UNK func_ov073_02228d04();
s32 func_ov073_0222b208();
M2C_UNK func_ov073_0222b20c();
extern M2C_UNK data_021ebfe9;
s32 func_ov073_0222b188(s32 arg0) {
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;
    s32 temp_r5;
    u32 temp_r2;
    temp_r2 = func_ov073_0222b208();
    temp_r2 = temp_r2 + 1;
    temp_r5 = func_020b7774(0, ((s32) (temp_r2 + (temp_r2 >> 0x1F))) >> 1) * 2;
    temp_r4 = func_ov073_02228c78();
    if (temp_r4 < ((s32) (func_ov073_02228ce8() - 3))) {
        func_02002008(sp0, 3);
        func_02002008(sp4, 0);
        func_ov073_02228d04(sp8, func_ov073_02228ce8() - 1, temp_r5, sp4);
        if (func_020be358(&data_021ebfe9, sp8, sp0, 0) == 0) {
            func_ov073_0222b20c(arg0, func_ov073_02228ce8() - 1, temp_r5, 1);
            return 1;
        }
    }
    return 0;
}
