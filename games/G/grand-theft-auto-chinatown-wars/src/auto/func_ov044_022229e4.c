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
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov044_022227d8();                  /* extern */
extern M2C_UNK data_ov044_02225238;
extern M2C_UNK data_ov044_02225244;
extern M2C_UNK data_ov044_022255a0;
extern M2C_UNK data_ov044_022255a8;

void func_ov044_022229e4(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020abf90(func_ov044_022227d8(arg0 + 0x64, 2), 1);
    func_020a3818(sp3C, &data_ov044_02225238);
    func_020ac720(func_ov044_022227d8(arg0 + 0x64, 2), sp3C, 0x100000);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov044_022255a8));
    func_02002008(sp14, 2);
    func_020a3818(sp30, &data_ov044_02225238);
    func_020a7674(func_ov044_022227d8(arg0 + 0x64, 2), sp30, sp14, spC);
    func_02002a58(spC);
    func_020abf90(func_ov044_022227d8(arg0 + 0x64, 3), 1);
    func_020a3818(sp24, &data_ov044_02225244);
    func_020ac720(func_ov044_022227d8(arg0 + 0x64, 3), sp24, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022255a0));
    func_02002008(sp8, 2);
    func_020a3818(sp18, &data_ov044_02225244);
    func_020a7674(func_ov044_022227d8(arg0 + 0x64, 3), sp18, sp8, sp0);
    func_02002a58(sp0);
}
