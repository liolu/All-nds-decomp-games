/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
s32 func_ov090_02223db8();                  /* extern */
s32 func_ov090_02223dc0();                       /* extern */
M2C_UNK func_ov090_02224438();        /* extern */
s32 func_ov090_02224ea0();                          /* extern */
M2C_UNK func_ov090_02224ebc();        /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_02224e10(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 temp_r5;
    s32 var_r4;

    func_020a80cc(&data_021ec7a8, 1);
    var_r4 = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            func_ov090_02223db8(temp_r5, var_r4);
            if (func_ov090_02224ea0() != 0) {
                func_ov090_02224438(sp8, func_ov090_02223db8(temp_r5, var_r4));
                func_ov090_02224ebc(sp10, func_ov090_02223db8(temp_r5, var_r4));
                func_020a6cf8(sp1C, sp8);
                func_020a8108(&data_021ec7a8, sp1C, 1, 0x4C1, 9, sp10);
                func_020aa800(sp10);
                func_02016c74(sp8);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dc0(temp_r5));
    }
}
