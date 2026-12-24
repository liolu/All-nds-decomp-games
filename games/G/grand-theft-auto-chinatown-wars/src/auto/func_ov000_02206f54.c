/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a6f4c();                          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_02206b90();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02215ff4;
extern M2C_UNK data_ov000_0221603c;
extern M2C_UNK data_ov000_02216054;
extern M2C_UNK data_ov000_0221619c;
extern M2C_UNK data_ov000_022161a4;
extern M2C_UNK data_ov000_02216464;
extern M2C_UNK data_ov000_02216494;
extern M2C_UNK data_ov000_022169c4;
extern M2C_UNK data_ov000_022169cc;
extern M2C_UNK data_ov000_02216a3c;

void func_ov000_02206f54(void *arg0) {
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA0) != -1) {
            func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov000_022169c4));
            func_020b61e8(&data_021ebfe2, 1, sp4C);
            func_02002a58(sp4C);
        } else {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov000_02216054));
            func_02002008(sp48, 0x78);
            func_020a7600(arg0 + 0x1C, &data_021ec67c, sp48, sp40);
            func_02002a58(sp40);
        }
        if ((func_020a6f30(arg0 + 0x1C) == 0) || (func_020a6f4c(arg0 + 0x1C) != 0)) {
            func_ov000_02206b90(arg0);
            return;
        }
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov000_022169cc));
        func_020a75c0(arg0 + 0x1C, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_0221619c));
        func_020a76a8(arg0 + 0x1C, sp30);
        func_02002a58(sp30);
        goto block_8;
    }
block_8:
    if (M2C_FIELD(arg0, u8 *, 0xC2) == 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_0221603c));
        func_020a77b0(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
        if (M2C_FIELD(arg0, u8 *, 0xC1) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02215ff4));
            func_020a7698(arg0 + 0x1C, sp20);
            func_02002a58(sp20);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xC3) == 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov000_02216494));
        func_020ace08(&data_021ec67c, sp18);
        func_02002a58(sp18);
    } else {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_02216464));
        func_020ace18(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_022161a4));
    func_020adc10(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216a3c));
    func_020a75c0(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
