/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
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
M2C_UNK func_ov102_022223b0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02227938;
extern M2C_UNK data_ov102_022283d8;
extern M2C_UNK data_ov102_022283e0;
extern M2C_UNK data_ov102_022283e8;
extern M2C_UNK data_ov102_022283f0;
extern M2C_UNK data_ov102_022283f8;
extern M2C_UNK data_ov102_02228400;
extern M2C_UNK data_ov102_02228408;
extern M2C_UNK data_ov102_02228410;
extern M2C_UNK data_ov102_02228580;

void func_ov102_02222204(void *arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov102_02228580, 0);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov102_02228410));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov102_02228408));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov102_02228400));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov102_022283f8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov102_022283f0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp18);
    func_02002a58(sp18);
    func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov102_022283e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp10);
    func_02002a58(sp10);
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov102_022283e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov102_022283d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
    func_020a1988(0);
    if (func_020a22d8() < 0x10U) {
        if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
            func_020a3818(sp40, &data_ov102_02227938);
            func_020abd84(&data_021ec67c, sp40, 1);
            func_020abdb8(&data_021ec67c, -0x5A);
            func_020a239c(func_020a1988(0), 0);
        }
        func_ov102_022223b0(arg0);
        return;
    }
    func_ov102_022223b0(arg0);
}
