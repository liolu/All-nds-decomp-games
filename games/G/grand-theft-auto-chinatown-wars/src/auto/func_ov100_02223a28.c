/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228764;
extern M2C_UNK data_ov100_02229070;

void func_ov100_02223a28(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_020b8618(arg0 + 0x50, 1);
    }
    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0)) {
        func_020a3818(sp18, &data_ov100_02228764);
        func_020ac720(arg0 + 0x40, sp18, 0x100000);
        func_020abf90(arg0 + 0x40, 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02229070));
        func_02002008(sp8, 3);
        func_020a7628(arg0 + 0x40, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(spC, &data_ov100_02228764);
        func_020a7564(&data_021ec67c, spC);
    }
}
