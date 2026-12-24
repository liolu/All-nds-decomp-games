/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75d0();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020c03dc();        /* extern */
M2C_UNK func_020c0414();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov053_02226220;
extern M2C_UNK data_ov053_02226570;
extern M2C_UNK data_ov053_02226578;
extern M2C_UNK data_ov053_02226580;
extern M2C_UNK data_ov053_02226588;

void func_ov053_02224d6c(void *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x398) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov053_02226588));
        func_020a75d0(arg0 + 0x398, sp1C);
        func_02002a58(sp1C);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov053_02226580));
    func_020c0414(&data_021ebfe9, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov053_02226578));
    func_020c03dc(&data_021ebfe9, spC);
    func_02002a58(spC);
    if (M2C_FIELD(arg0, u8 *, 0xDF) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov053_02226570));
        func_02002008(sp8, 3);
        func_020a3818(sp24, &data_ov053_02226220);
        func_020a7674(&data_021ec67c, sp24, sp8, sp0);
        func_02002a58(sp0);
    }
}
