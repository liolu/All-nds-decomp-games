/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020aca90();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b778c(); /* extern */
M2C_UNK func_ov020_02221adc();        /* extern */
s32 func_ov020_02222680();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_02227790;
extern M2C_UNK data_ov020_02227798;
extern M2C_UNK data_ov020_022277a0;

void func_ov020_022219f4(s32 arg0) {
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    M2C_UNK *var_r1;

    func_020b400c(sp34, arg0 + 0x24);
    func_020aca90(arg0 + 0x1C, sp34, 0x23100000);
    func_020a2660(sp34);
    func_020a75ac(arg0 + 0x1C, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov020_022277a0));
    if (func_ov020_02222680(arg0, 0) != 0) {
        func_02002008(sp2C, 0x19);
        func_02002008(sp28, 0x14);
        func_020b778c(sp24, sp28, sp2C);
        var_r1 = sp24;
    } else {
        func_02002008(sp20, 0x1E);
        func_02002008(sp1C, 0x19);
        func_020b778c(sp18, sp1C, sp20);
        var_r1 = sp18;
    }
    func_02001968(sp30, var_r1);
    func_020a7600(arg0 + 0x1C, arg0 + 0x24, sp30, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov020_02227798));
    func_020b61e8(&data_021ebfe2, 0x96, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_02227790));
    func_ov020_02221adc(arg0, sp0);
    func_02002a58(sp0);
}
