/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_ov100_02224e9c();        /* extern */
extern M2C_UNK data_ov100_02228740;
extern M2C_UNK data_ov100_02228ed8;

void func_ov100_02224ea8(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov100_02224e9c(sp1C, arg0 + 0x2C);
    func_020abf90(sp1C, 1);
    func_02016c68(sp1C);
    func_ov100_02224e9c(sp14, arg0 + 0x2C);
    func_020a3818(sp30, &data_ov100_02228740);
    func_020ac720(sp14, sp30, 0x03000000);
    func_02016c68(sp14);
    func_ov100_02224e9c(spC, arg0 + 0x2C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228ed8));
    func_02002008(sp8, 5);
    func_020a3818(sp24, &data_ov100_02228740);
    func_020a7674(spC, sp24, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(spC);
}
