/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
u32 func_020a22d8();                                /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov057_02223d38();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_02229f34;
extern M2C_UNK data_ov057_0222a908;
extern M2C_UNK data_ov057_0222a910;
extern M2C_UNK data_ov057_0222ac80;

void func_ov057_02223e98(void *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov057_0222ac80, 0);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov057_0222a910));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1A, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x19);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020ad194(&data_021ec67c);
            func_020a3818(sp14, &data_ov057_02229f34);
            func_020abd84(&data_021ec67c, sp14, 1);
            func_020abdb8(&data_021ec67c, -0x5A);
            func_020a239c(func_020a1988(0), 0);
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov057_0222a908));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov057_02223d38(arg0);
}
