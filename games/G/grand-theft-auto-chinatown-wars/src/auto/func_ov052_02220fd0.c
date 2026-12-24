/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov052_02220fb0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_02224e00;
extern M2C_UNK data_ov052_022259b8;
extern M2C_UNK data_ov052_022259c0;
extern M2C_UNK data_ov052_022259c8;
extern M2C_UNK data_ov052_022259d0;
extern M2C_UNK data_ov052_02225ab0;

void func_ov052_02220fd0(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov052_02225ab0, 0);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov052_022259d0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov052_022259c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov052_022259c0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp10);
    func_02002a58(sp10);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x19);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a3818(sp34, &data_ov052_02224e00);
        func_020abd84(&data_021ec67c, sp34, 1);
        func_02002008(spC, 0xC8);
        func_020a6cf8(sp28, &data_021ec67c);
        func_020a1694(arg0 + 0x34, sp28, spC);
    }
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020abdb8(&data_021ec67c, 0xB4);
            func_020a239c(func_020a1988(0), 0);
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov052_022259b8));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abdb8(&data_021ec67c, 0);
    }
    func_ov052_02220fb0(arg0);
}
