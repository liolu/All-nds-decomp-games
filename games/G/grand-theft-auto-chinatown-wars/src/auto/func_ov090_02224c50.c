/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a829c();                   /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
s32 func_ov090_02222f18();                          /* extern */
s32 func_ov090_02223b40();                          /* extern */
s32 func_ov090_02223dc4();               /* extern */
s32 func_ov090_02223dd0();                    /* extern */
s32 func_ov090_02224d08();                          /* extern */
M2C_UNK func_ov090_02224d10();        /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_02224c50(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8;
    s32 var_r4;

    sp8 = 1;
    func_020a829c(&data_021ec7a8);
    if (M2C_FIELD(arg0, s32 *, 0xB60) == 1) {
        sp8 = 0;
    }
    var_r4 = 0;
    if (func_ov090_02223dd0(arg0 + 0x150) > 0) {
        do {
            func_ov090_02223dc4(arg0 + 0x150, var_r4);
            if (func_ov090_02222f18() != 0) {
                func_ov090_02223dc4(arg0 + 0x150, var_r4);
                if (func_ov090_02223b40() == 0) {
                    func_ov090_02223dc4(arg0 + 0x150, var_r4);
                    if (func_ov090_02224d08() != 0) {
                        func_ov090_02224d10(spC, func_ov090_02223dc4(arg0 + 0x150, var_r4));
                        func_020aa740(sp14);
                        func_020a6cf8(sp20, spC);
                        func_020a8108(&data_021ec7a8, sp20, sp8, 0x4C2, 5, sp14);
                        func_020aa800(sp14);
                        func_02016c74(spC);
                    }
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dd0(arg0 + 0x150));
    }
}
