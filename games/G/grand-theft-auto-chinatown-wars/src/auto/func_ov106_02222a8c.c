/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020ac720();      /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov106_02222a30();                /* extern */
s32 func_ov106_0222328c();               /* extern */
extern M2C_UNK data_ov106_02225ec0;
extern M2C_UNK data_ov106_02226088;
extern M2C_UNK data_ov106_02226290;

void func_ov106_02222a8c(void *arg0) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r1;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x3C) = 6;
    func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov106_02226088 + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    if (*((M2C_UNK *) ((s8 *) &data_ov106_02225ec0 + (M2C_FIELD(arg0, s32 *, 0x5C) * 4))) == 1) {
        var_r1 = func_020b7774(7, 0xF);
    } else {
        var_r1 = 3;
    }
    func_02002008(sp14, var_r1);
    func_020a1694(arg0 + 0x54, sp18, sp14);
    if (func_ov106_0222328c(arg0, 4) == 0) {
        func_020abf54(arg0 + 0x1C, 0x21);
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_02001970(sp8, 0x1000);
    if (func_020aa5f0(arg0 + 0x54, spC, sp8) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020a6bcc(spC);
    if (var_r5 != 0) {
        func_020ac720(arg0 + 0x1C, sp18, 0x20100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226290));
        func_020a7770(arg0 + 0x1C, arg0 + 0x54, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov106_02222a30(arg0);
}
