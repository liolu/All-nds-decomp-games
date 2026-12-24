/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020b4054();        /* extern */
M2C_UNK func_020b40d4();                 /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020b4124();           /* extern */
M2C_UNK func_020b778c(); /* extern */
s32 func_020b780c();                             /* extern */
s32 func_020b7be4();                          /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov074_02220c10();  /* extern */
M2C_UNK func_ov074_022248e0(); /* extern */
M2C_UNK func_ov074_022256ac();        /* extern */
s32 func_ov074_02225820();                          /* extern */
M2C_UNK func_ov074_02225b20(); /* extern */
s32 func_ov074_0222c14c();                          /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov074_022259b8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r5;

    func_02001c44(sp78);
    if (M2C_FIELD(arg0, u8 *, 0x51) == 0) {
        func_02002008(sp18, 0xA);
        func_02002008(sp1C, 0x32);
        func_02002008(sp20, 0x1E);
        func_020b778c(sp24, sp20, sp1C);
        func_02001970(sp14, 0x6800);
        func_02001c34(sp54, sp24, sp18, sp14);
        func_02001c54(sp78, sp54);
    } else {
        func_02002008(spC, -0x19);
        func_02002008(sp10, 0x2D);
        func_02001970(sp8, 0x6800);
        func_02001c34(sp48, sp10, spC, sp8);
        func_02001c54(sp78, sp48);
    }
    if ((arg1 != 0) || (func_ov074_02225820() != 0)) {
        func_ov074_02220c10(sp4, sp78);
        func_02001960(sp78, sp4);
    }
    func_ov074_022256ac(sp28, func_ov074_0222c14c());
    func_02001ff8(sp3C, sp78);
    func_ov074_022248e0(sp6C, func_ov074_0222c14c(), sp3C);
    var_r5 = 0;
    if (arg2 != 0) {
        func_02002008(sp0, 5);
        if (func_020be358(&data_021ebfe9, sp6C, sp0, 0) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r5 != 0) {
        func_02016c74(sp28);
        return 0;
    }
    func_020b4054(sp60, sp28);
    func_02002010(&sp60[2], 0);
    func_020a6d30(arg0 + 0x1C, sp6C, 1, 0);
    func_020b40d4(arg0 + 0x1C, func_020b40f4(sp28));
    func_ov074_02225b20(sp30, sp60, func_020b780c(0x32));
    func_020b4124(arg0 + 0x1C, sp30);
    func_020a71f4(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (func_020b7be4(arg0 + 0x1C) - 0xA);
    func_02016c74(sp28);
    return 1;
}
