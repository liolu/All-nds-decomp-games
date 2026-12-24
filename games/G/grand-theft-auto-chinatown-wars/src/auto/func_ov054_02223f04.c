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
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
M2C_UNK func_ov054_02223da4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228738;
extern M2C_UNK data_ov054_02228d80;
extern M2C_UNK data_ov054_02228d88;
extern M2C_UNK data_ov054_02228d90;
extern M2C_UNK data_ov054_02229078;
extern M2C_UNK data_ov054_02229090;

void func_ov054_02223f04(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r0;

    func_020a2e2c(1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        var_r0 = func_020af6c4(arg0, &data_ov054_02229078, 0);
    } else {
        var_r0 = func_020af6c4(arg0, &data_ov054_02229090, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0;
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov054_02228d90));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov054_02228d88));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1A, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x19);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp1C, &data_ov054_02228738);
            func_020abd84(&data_021ec67c, sp1C, 1);
            func_020abdb8(&data_021ec67c, -0x5A);
            func_020a239c(func_020a1988(0), 0);
        }
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov054_02228d80));
        func_020a2244(func_020a1988(0), 0xF, sp4, 0, 1);
        func_02002a58(sp4);
        return;
    }
    func_ov054_02223da4(arg0);
}
