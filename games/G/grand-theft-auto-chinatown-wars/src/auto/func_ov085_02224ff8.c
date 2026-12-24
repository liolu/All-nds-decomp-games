/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a29c4();        /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bc66c();              /* extern */
M2C_UNK func_ov085_02225128();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_022290a4;
extern M2C_UNK data_ov085_02229384;
extern M2C_UNK data_ov085_02229d90;

void func_ov085_02224ff8(void *arg0) {
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r1;

    if (func_020a74d8(arg0 + 0x40) == 0) {
        return;
    }
    func_02002008(sp20, 0xA);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02001c34(sp74, sp28, sp24, sp20);
    func_020a3818(sp80, &data_ov085_02229384);
    func_01ff91c0(sp98, sp80, sp74);
    func_02002008(sp14, 0xA);
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02001c34(sp5C, sp1C, sp18, sp14);
    func_020a3818(sp68, &data_ov085_022290a4);
    func_01ff91c0(sp8C, sp68, sp5C);
    func_020a29c4(sp98, sp8C);
    func_ov085_02225128(sp98, 0x569);
    func_020bc66c(sp98, M2C_FIELD(arg0, s32 *, 0x5C));
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_02002008(sp8, 0xA);
        func_02002008(spC, 0);
        func_02002008(sp10, 0);
        func_02001c34(sp2C, sp10, spC, sp8);
        func_020a3818(sp38, &data_ov085_022290a4);
        func_01ff91c0(sp44, sp38, sp98);
        func_01ff91c0(sp50, sp44, sp2C);
        func_020a6d30(arg0 + 0x40, sp50, 0, 0);
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x5C) + 1;
    M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1;
    if (temp_r1 < 0x569) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229d90));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
