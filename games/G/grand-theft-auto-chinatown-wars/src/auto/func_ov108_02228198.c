/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */
M2C_UNK func_ov108_0222823c();        /* extern */
extern M2C_UNK data_ov108_0222df90;
extern M2C_UNK data_ov108_0222dfa0;

void func_ov108_02228198(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r4_2;
    M2C_UNK *var_r5_2;

    sp0    = arg0;
    var_r4 = 0;
    var_r5 = 0;
    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp14, sp0 + 0x1C);
        var_r4 = 1;
        if (func_020a6f30(sp14) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp14);
    }
    if (var_r5 != 0) {
        func_01fff558(spC, sp0, *(PAIR8 *) (&data_ov108_0222dfa0));
        func_ov108_0222823c(sp0 + 0x1C, spC);
        func_02002a58(spC);
    }
    var_r4_2 = 0;
    var_r5_2 = sp0 + 0x14C;
    do {
        if ((func_020a74d8(var_r5_2) != 0) && (func_020a6f30(var_r5_2) != 0)) {
            func_01fff558(sp4, sp0, *(PAIR8 *) (&data_ov108_0222df90));
            func_020a75c0(var_r5_2, sp4);
            func_02002a58(sp4);
        }
        var_r4_2 += 1;
        var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 8);
    } while (var_r4_2 < 2);
}
