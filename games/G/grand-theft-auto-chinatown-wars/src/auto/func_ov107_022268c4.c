/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ad47c();        /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov107_02226a14(); /* extern */
M2C_UNK func_ov107_02226c80();        /* extern */
M2C_UNK func_ov107_02226c8c();        /* extern */
M2C_UNK func_ov107_02226c98();        /* extern */
M2C_UNK func_ov107_02226ca0();      /* extern */
M2C_UNK func_ov107_02226f5c();                      /* extern */
M2C_UNK func_ov107_02226fbc();     /* extern */
M2C_UNK func_ov107_02227044();                /* extern */
s32 func_ov107_02227054();               /* extern */
s32 func_ov107_0222705c();                          /* extern */
s32 func_ov107_0222a2a0();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c758;
extern M2C_UNK data_ov107_0222cb90;

s32 func_ov107_022268c4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;

    sp0     = arg3;
    temp_r0 = func_ov107_0222705c();
    if (temp_r0 == -1) {
        return 0;
    }
    if (func_ov107_0222a2a0() > 5) {
        return 0;
    }
    func_02001ff8(sp2C, arg1);
    func_ov107_02226a14(func_ov107_02227054(arg0 + 0x1C, temp_r0), sp2C, arg2, sp0);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov107_0222c758));
    func_ov107_02226c80(func_ov107_02227054(arg0 + 0x1C, temp_r0), sp24);
    func_02002a58(sp24);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov107_0222cb90));
    func_ov107_02226c8c(func_ov107_02227054(arg0 + 0x1C, temp_r0), sp1C);
    func_02002a58(sp1C);
    if (M2C_FIELD(arg0, u8 *, 0xFBC) != 0) {
        func_ov107_02226c98(sp14, func_ov107_02227054(arg0 + 0x1C, temp_r0) + 0x1C);
        func_020a1650(spC, arg0 + 0xFB4);
        func_020ad47c(sp14, spC);
        func_020a17c8(spC);
        func_02016c68(sp14);
    }
    if (func_020b7774(0, 0x64) < 0x32) {
        func_ov107_02226ca0(func_ov107_02227054(arg0 + 0x1C, temp_r0) + 0x1C, arg0 + 0x204, 0x41);
    } else {
        func_ov107_02227054(arg0 + 0x1C, temp_r0);
        func_ov107_02226f5c();
    }
    func_020b400c(sp4, &data_021ec67c);
    func_ov107_02226fbc(arg0 + 0x204, sp4);
    func_020a2660(sp4);
    func_ov107_02227044(arg0 + 0x204);
    M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1CC) + 1);
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 1);
    return 1;
}
