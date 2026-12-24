/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a6f4c();                       /* extern */
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020ace88();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov109_022260bc();     /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_02227be4();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222ede0;
extern M2C_UNK data_ov109_0222ede8;
extern M2C_UNK data_ov109_0222edf0;

void func_ov109_02227c24(void *arg0) {
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    func_02016c80(arg0 + 0x12C);
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp4C, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp4C) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp4C);
    }
    if (var_r4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
            func_020b400c(sp44, &data_021ec67c);
            func_ov109_02227be4(arg0 + 0x1C, sp44);
            func_020a2660(sp44);
            func_ov109_022260bc(sp3C, arg0 + 0x1C);
            func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov109_0222edf0));
            func_020a76a8(sp3C, sp34);
            func_02002a58(sp34);
            func_02016c68(sp3C);
            return;
        }
        func_ov109_022260bc(sp2C, arg0 + 0x1C);
        temp_r4 = func_020a6f4c(sp2C);
        func_02016c68(sp2C);
        if (temp_r4 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ede8));
            return;
        }
        func_ov109_022260bc(sp24, arg0 + 0x1C);
        func_020ace88(sp24, 0xD);
        func_02016c68(sp24);
        func_ov109_022260bc(sp1C, arg0 + 0x1C);
        func_020ac32c(sp1C, 1, 0);
        func_02016c68(sp1C);
        func_020b7d30(arg0 + 0xE0, 0x78);
        func_020b400c(sp14, &data_021ec67c);
        func_02002008(spC, 1);
        func_02002008(sp10, 0x28);
        func_020b83e0(arg0 + 0xE0, sp14, 0, 0, 0x20000000, sp10, spC);
        func_020a2660(sp14);
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ede0));
    }
}
