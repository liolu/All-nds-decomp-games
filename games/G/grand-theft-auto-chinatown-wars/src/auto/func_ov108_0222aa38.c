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
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_ov108_022247ac(); /* extern */
s32 func_ov108_02225bb0();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222cf78;
extern M2C_UNK data_ov108_0222d1b4;
extern M2C_UNK data_ov108_0222d1c0;
extern M2C_UNK data_ov108_0222d36c;
extern M2C_UNK data_ov108_0222d390;
extern M2C_UNK data_ov108_0222e0e8;
extern M2C_UNK data_ov108_0222e108;
extern M2C_UNK data_ov108_0222e128;
extern M2C_UNK data_ov108_0222e148;

void func_ov108_0222aa38(s32 arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    M2C_UNK *sp10;
    M2C_UNK *var_r7;
    s32 temp_r4;
    s32 var_r4;

    if (func_020aa570(arg0 + 0x31AC) != 0) {
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov108_0222e148));
        func_02002008(sp48, 3);
        func_020a3818(sp88, &data_ov108_0222d1c0);
        func_020a7674(&data_021ec67c, sp88, sp48, sp40);
        func_02002a58(sp40);
    } else {
        func_020a6b2c(sp38, &data_021ec67c);
        func_02001970(sp34, 0x1000);
        temp_r4 = func_020aa5f0(arg0 + 0x31C4, sp38, sp34);
        func_020a6bcc(sp38);
        if (temp_r4 != 0) {
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov108_0222e128));
            func_02002008(sp30, 3);
            func_020a3818(sp7C, &data_ov108_0222d1c0);
            func_020a7650(&data_021ec67c, sp7C, sp30, sp28);
            func_02002a58(sp28);
        } else {
            func_020a3818(sp70, &data_ov108_0222d1b4);
            func_02018054(arg0 + 0x31AC, sp70, &data_ov108_0222cf78, 2, 7, 0);
            func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
            func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov108_0222e108));
            func_02002008(sp24, 3);
            func_020a3818(sp64, &data_ov108_0222d1c0);
            func_020a7674(&data_021ec67c, sp64, sp24, sp1C);
            func_02002a58(sp1C);
        }
    }
    var_r7 = &data_ov108_0222d36c;
    var_r4 = 0;
    sp10   = &data_ov108_0222d390;
    do {
        func_ov108_02225bb0(arg0 + 0x31DC, var_r4);
        if (func_020aa570() == 0) {
            func_020a3818(sp4C, sp10);
            func_020a3818(sp58, var_r7);
            func_ov108_022247ac(func_ov108_02225bb0(arg0 + 0x31DC, var_r4), sp58, sp4C);
        }
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov108_0222e0e8));
        func_020a7770(&data_021ec67c, func_ov108_02225bb0(arg0 + 0x31DC, var_r4), sp14);
        func_02002a58(sp14);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        sp10   = (M2C_UNK *) ((s8 *) sp10 + 0xC);
    } while (var_r4 < 3);
}
