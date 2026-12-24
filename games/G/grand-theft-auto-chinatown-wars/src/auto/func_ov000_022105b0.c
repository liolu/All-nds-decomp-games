/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_020a149c();                                /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a5f40();                   /* extern */
M2C_UNK func_020a627c();   /* extern */
s32 func_020a6368();                          /* extern */
s32 func_020a636c();                  /* extern */
s32 func_020a67ec();                       /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b2440();                         /* extern */
s32 func_020c0524();                       /* extern */
M2C_UNK func_ov000_0220e8fc();              /* extern */
M2C_UNK func_ov000_022106f0(); /* extern */
M2C_UNK func_ov000_02210e30();            /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219148;

void func_ov000_022105b0(u8 *arg0, u32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    u8 *temp_r4;

    temp_r7 = func_020a67ec();
    func_020b2440(arg0 + 0x279C);
    if (func_020a149c() != 0) {
        return;
    }
    func_02001c44(sp3C);
    if ((arg1 >= 0x310U) && (arg1 <= 0x317U)) {
        func_ov000_0220e8fc(arg0, *arg0);
        func_020a5f40(arg0, 0);
        func_ov000_02210e30(arg0, &(arg0 + 0x1038)[0x3C * func_020a67ec(arg0, 0x371)]);
        func_ov000_022106f0(sp30, &data_ov000_02219148, arg1, func_020c0524(&data_021ebfe9));
        func_02001c54(sp3C, sp30);
        var_r4 = 0;
    } else {
        func_ov000_0220e8fc(arg0, *arg0);
        func_020a5f40(arg0, 0);
        temp_r4 = arg0 + 0x1038;
        temp_r6 = temp_r7 * 0x3C;
        func_ov000_02210e30(arg0, temp_r4 + temp_r6);
        func_020a627c(sp24, arg0, func_020a6368(temp_r4 + temp_r6), 0);
        func_02001c54(sp3C, sp24);
        var_r4 = func_020a636c(arg0, func_020a6368(temp_r4 + temp_r6), 0);
    }
    func_020abd84(&data_021ec67c, sp3C, 1);
    func_020abdb8(&data_021ec67c, var_r4);
    func_02002008(sp0, 0);
    func_02002008(sp4, -5);
    func_02002008(sp8, 0);
    func_02001c34(spC, sp8, sp4, sp0);
    func_020a6e68(sp18, &data_021ec67c, spC);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020a239c(func_020a1988(0), 0);
}
