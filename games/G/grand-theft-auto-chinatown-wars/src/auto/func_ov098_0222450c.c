/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov098_02224320();                          /* extern */
s32 func_ov098_02224344();                  /* extern */
s32 func_ov098_022243e0();                  /* extern */
s32 func_ov098_02224500();                  /* extern */
M2C_UNK func_ov098_02224618();                      /* extern */
M2C_UNK func_ov098_02224628();        /* extern */
M2C_UNK func_ov098_02224634();        /* extern */
M2C_UNK func_ov098_02224640(); /* extern */
M2C_UNK func_ov098_02224850();        /* extern */
M2C_UNK func_ov098_022248d8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e610;
extern M2C_UNK data_ov098_0222e618;
extern M2C_UNK data_ov098_0222e620;

void func_ov098_0222450c(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    sp0    = arg0;
    var_r4 = 0;
    sp0    = arg0 + 0x1C;
    do {
        func_ov098_02224344(arg0 + 0xDFC, var_r4);
        if (func_ov098_02224320() != 0) {
            func_ov098_02224344(arg0 + 0xDFC, var_r4);
            func_ov098_02224618();
            func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov098_0222e620));
            func_ov098_02224628(func_ov098_02224344(arg0 + 0xDFC, var_r4), sp24);
            func_02002a58(sp24);
            func_ov098_02224634(sp1C, func_ov098_02224344(arg0 + 0xDFC, var_r4));
            func_ov098_02224640(sp0, sp1C, 2, 1);
            func_02016c68(sp1C);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    func_020b400c(sp14, &data_021ec67c);
    func_ov098_02224850(arg0 + 0x1C, sp14);
    func_020a2660(sp14);
    var_r4_2 = 0;
    do {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e618));
        func_020a77b0(func_ov098_022243e0(arg0 + 0xDEC, var_r4_2), spC);
        func_02002a58(spC);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    var_r4_3 = 0;
    do {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov098_0222e610));
        func_020a75c0(func_ov098_02224500(arg0 + 0xFC4, var_r4_3), sp4);
        func_02002a58(sp4);
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    func_ov098_022248d8(arg0 + 0x1C);
}
