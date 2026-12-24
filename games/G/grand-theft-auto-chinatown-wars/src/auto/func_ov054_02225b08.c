/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020ae634(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7dec();                    /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_022286fc;
extern M2C_UNK data_ov054_02228750;
extern M2C_UNK data_ov054_02228e70;

void func_ov054_02225b08(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    func_020af454();
    func_020a2e2c(1, 0);
    func_020a8454(&data_021ec7a8);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov054_02228e70));
    func_020ae634(&data_021ec67c, sp14, 0x162, 1, 0, 0);
    func_02002a58(sp14);
    func_020abb44(&data_021ebfe3, 1);
    func_020ab644(&data_021ebfe3, 1);
    func_02002008(sp8, 0xA);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp1C, sp10, spC, sp8);
    func_020a3818(sp28, &data_ov054_02228750);
    func_020a3818(sp40, &data_ov054_022286fc);
    temp_r4 = func_020a1988(0);
    func_020a2998(sp34, sp28, sp1C);
    func_020a1b58(temp_r4, sp40, sp34, 0x1E, 0);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_020b7dec(arg0 + 0x1C8, 0);
    }
}
