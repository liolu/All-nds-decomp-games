/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a4e24();
M2C_UNK func_020a6cf8();
s32 func_020a74d8();
M2C_UNK func_ov022_022254f0();
M2C_UNK func_ov022_02226a78();
M2C_UNK func_ov022_02227398();
void func_ov022_02227320(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r6;
    func_ov022_02226a78(sp10, arg0 + 0x20);
    temp_r4 = func_020a74d8(sp10);
    func_020a4e24(sp10);
    if (temp_r4 != 0) {
        var_r6  = 0;
        var_r4  = arg0 + 0xC4;
        temp_r5 = arg0 + 0x20;
        do {
            func_ov022_02226a78(sp8, temp_r5);
            temp_r7 = func_020a74d8(sp8);
            func_020a4e24(sp8);
            if (temp_r7) {
                func_ov022_02226a78(sp0, temp_r5);
                func_020a6cf8(sp18, sp0);
                func_ov022_02227398(var_r4, sp18);
                func_020a4e24(sp0);
                func_ov022_022254f0(var_r4);
            }
            var_r4 = var_r4 + 0x1A4;
            var_r6 += 1;
        } while (var_r6 < 4);
    }
}
