/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_ov101_02226ca0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c5a8;

void func_ov101_02226a2c(void *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r5;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0) || (func_020a74d8(arg0 + 0x64) == 0) ||
        (func_020a6f30(arg0 + 0x64) == 0)) {
        return;
    }
    func_020a1984(sp20);
    func_020a6cf8(sp54, arg0 + 0x1C);
    func_020a6cf8(sp48, &data_021ec67c);
    func_020a2998(sp60, sp54, sp48);
    func_020a2990(sp1C, sp60);
    func_02001960(sp20, sp1C);
    func_020abcc4(sp14, &data_021ec67c);
    if ((func_020a74d8(sp14) != 0) && (func_02001970(sp10, 0x64000), (func_020a15a0(sp20, sp10) != 0))) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp14);
    if (var_r5 != 0) {
        func_020b7d30(arg0 + 0x64, 0x14);
        func_020a6cf8(sp30, arg0 + 0x1C);
        func_020a6cf8(sp24, arg0 + 0x64);
        func_020a2998(sp3C, sp30, sp24);
        func_020a2990(spC, sp3C);
        func_02001960(sp20, spC);
        func_02001970(sp8, 0xF000);
        if (func_020a15a0(sp20, sp8) != 0) {
            func_020b7d30(arg0 + 0x1C, 0x14);
            M2C_FIELD(arg0, s32 *, 0x6C) = 0;
        } else {
            func_020b7d30(arg0 + 0x1C, 5);
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 1);
        }
    } else {
        func_020b7d30(arg0 + 0x1C, 5);
        func_020b7d30(arg0 + 0x64, 5);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6C) > 0x1E) {
        func_ov101_02226ca0(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c5a8));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
