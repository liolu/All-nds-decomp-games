/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020b400c();           /* extern */
s32 func_ov090_02221560();                    /* extern */
M2C_UNK func_ov090_02221c9c();     /* extern */
M2C_UNK func_ov090_02222984();                /* extern */
s32 func_ov090_02222f18();                          /* extern */

void func_ov090_022229e4(void *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    if (func_ov090_02222f18(arg0) != 0) {
        if (func_ov090_02221560(arg0 + 0x88) != 0) {
            func_ov090_02221c9c(sp38, arg0 + 0x88);
            func_020abcc4(sp30, sp38);
            temp_r5 = func_020a2a14(sp30, arg0 + 0x1C);
            func_02016c74(sp30);
            func_02016c68(sp38);
            if (temp_r5 != 0) {
                func_ov090_02221c9c(sp28, arg0 + 0x88);
                func_020b400c(sp20, arg0 + 0x1C);
                func_020aca90(sp28, sp20, 0x100000);
                func_020a2660(sp20);
                func_02016c68(sp28);
            }
        }
        if (func_ov090_02221560(arg0 + 0x4C) != 0) {
            func_ov090_02221c9c(sp18, arg0 + 0x4C);
            func_020abcc4(sp10, sp18);
            temp_r5_2 = func_020a2a14(sp10, arg0 + 0x1C);
            func_02016c74(sp10);
            func_02016c68(sp18);
            if (temp_r5_2 != 0) {
                func_ov090_02221c9c(sp8, arg0 + 0x4C);
                func_020b400c(sp0, arg0 + 0x1C);
                func_020aca90(sp8, sp0, 0x100000);
                func_020a2660(sp0);
                func_02016c68(sp8);
            }
        }
    }
    func_ov090_02222984(arg0);
}
