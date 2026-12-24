/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020aced0();                   /* extern */
M2C_UNK func_020ad0d0();    /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov109_02226e98(s32 arg0) {
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp50, arg0 + 0x1C);
        func_020abcc4(sp48, sp50);
        temp_r4 = func_020a2b10(sp48);
        func_02016c74(sp48);
        func_02016c68(sp50);
        if (temp_r4 != 0) {
            func_ov109_022260bc(sp40, arg0 + 0x1C);
            func_020ad0d0(sp40, 1, 0, 1);
            func_02016c68(sp40);
            func_ov109_022260bc(sp38, arg0 + 0x1C);
            func_020aced0(sp38);
            func_02016c68(sp38);
            func_ov109_022260bc(sp30, arg0 + 0x1C);
            func_020ac32c(sp30, 0, 0);
            func_02016c68(sp30);
            func_ov109_022260bc(sp28, arg0 + 0x1C);
            func_020b400c(sp20, &data_021ec67c);
            func_020aca90(sp28, sp20, 0x60100000);
            func_020a2660(sp20);
            func_02016c68(sp28);
            return;
        }
        func_ov109_022260bc(sp18, arg0 + 0x1C);
        func_020aced0(sp18);
        func_02016c68(sp18);
        func_ov109_022260bc(sp10, arg0 + 0x1C);
        func_020ac32c(sp10, 0, 0);
        func_02016c68(sp10);
        func_ov109_022260bc(sp8, arg0 + 0x1C);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(sp8, sp0, 0x60100000);
        func_020a2660(sp0);
        func_02016c68(sp8);
    }
}
