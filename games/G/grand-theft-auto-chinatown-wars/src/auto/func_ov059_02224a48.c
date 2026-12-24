/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov059_02224764();                      /* extern */
M2C_UNK func_ov059_02224b0c(); /* extern */
extern M2C_UNK data_ov059_02228ffc;
extern M2C_UNK data_ov059_022299c8;

void func_ov059_02224a48(s32 arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_ov059_02224764();
    func_020b7d30(arg0 + 0x2E8, 0x1E);
    func_020b4054(sp3C, arg0 + 0x2E8);
    func_02001970(sp20, 0x1E000);
    func_ov059_02224b0c(sp48, sp3C, sp20);
    func_020b4124(arg0 + 0x2E8, sp48);
    func_02002008(sp18, 1);
    func_02002008(sp1C, 0x28);
    func_020a3818(sp30, &data_ov059_02228ffc);
    func_020b7f50(arg0 + 0x2E8, sp30, 0, 0, 0x21, sp1C, sp18);
    func_020a3818(sp24, &data_ov059_02228ffc);
    func_02001970(sp14, 0x5000);
    func_020a1694(arg0 + 0x308, sp24, sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov059_022299c8));
    func_020a7770(arg0 + 0x2E8, arg0 + 0x308, spC);
    func_02002a58(spC);
}
