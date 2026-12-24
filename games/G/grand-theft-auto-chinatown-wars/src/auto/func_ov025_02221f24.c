/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov025_02221d90();                          /* extern */
u8 *func_ov025_0222205c();               /* extern */
M2C_UNK func_ov025_02222060();        /* extern */
s32 func_ov025_022220a8();                  /* extern */
s32 func_ov025_022220b0(); /* extern */
s32 func_ov025_0222244c();               /* extern */
M2C_UNK func_ov025_02222454();                      /* extern */
M2C_UNK func_ov025_02222464();                      /* extern */
M2C_UNK func_ov025_02222708();      /* extern */
extern M2C_UNK data_021ec67c;

void func_ov025_02221f24(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 temp_r7;
    s32 var_r4;
    void *temp_r6;

    var_r4  = 0;
    temp_r6 = arg0 + 0xEC;
loop_1:
    if (*func_ov025_0222205c(arg0 + 0x1F4, var_r4) == 0) {
        func_020b7848(sp18, arg0 + 0x234);
        func_ov025_02222060(sp10, func_ov025_022220a8(arg0 + 0x20C, 1));
        temp_r7 = func_ov025_022220b0(func_ov025_0222244c(temp_r6, var_r4), sp18, var_r4, M2C_FIELD(arg0, s32 *, 0x21C), sp10,
                                      M2C_FIELD(arg0, s32 *, 0x228), M2C_FIELD(arg0, s32 *, 0x22C));
        func_020b01b8(sp10);
        func_02016c74(sp18);
        if (temp_r7 != 0) {
            *func_ov025_0222205c(arg0 + 0x1F4, var_r4) = 1;
            func_ov025_0222244c(arg0 + 0xEC, var_r4);
            func_ov025_02222454();
            return;
        }
        goto block_8;
    }
    func_ov025_0222244c(temp_r6, var_r4);
    if (func_ov025_02221d90() == 0) {
        *func_ov025_0222205c(arg0 + 0x1F4, var_r4) = 0;
        func_ov025_02222708(arg0, 0x19, 5);
    } else {
        func_020a6cf8(sp30, &data_021ec67c);
        func_020a6cf8(sp24, func_ov025_0222244c(temp_r6, var_r4) + 0x1C);
        func_020a2998(sp3C, sp30, sp24);
        func_020a2990(sp20, sp3C);
        func_02001970(spC, 0x64000);
        if (func_020a1590(sp20, spC) != 0) {
            func_ov025_0222244c(temp_r6, var_r4);
            func_ov025_02222464();
            *func_ov025_0222205c(arg0 + 0x1F4, var_r4) = 0;
        }
    }
block_8:
    var_r4 += 1;
    if (var_r4 < 2) {
        goto loop_1;
    }
}
