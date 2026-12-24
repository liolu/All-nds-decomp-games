/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a173c();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020ac720();         /* extern */
s32 func_ov108_02225bb0();                  /* extern */
extern M2C_UNK data_ov108_0222d028;
extern M2C_UNK data_ov108_0222d324;
extern M2C_UNK data_ov108_0222dc70;

void func_ov108_02227a4c(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_ov108_0222d324;
    sp0    = arg0;
    var_r4 = 0;
    do {
        func_02002008(spC, 0);
        func_02002008(sp10, 2);
        func_02002008(sp14, 2);
        func_02001c34(sp24, sp14, sp10, spC);
        func_020a3818(sp30, var_r5);
        func_020a173c(func_ov108_02225bb0(arg0 + 0x6C, var_r4), sp30, sp24);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 3);
    func_020a3818(sp18, &data_ov108_0222d028);
    func_020ac720(sp0 + 0x1C, sp18, 0x20100000);
    func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov108_0222dc70));
    temp_r1 = func_ov108_02225bb0(sp0 + 0x6C, 0);
    temp_r0 = sp0 + 0x1C;
    sp0     = temp_r0;
    func_020a7770(temp_r0, temp_r1, sp4);
    func_02002a58(sp4);
}
