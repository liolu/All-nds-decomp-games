/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002008();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
s32 func_020a6f30();
M2C_UNK func_020a7628();
M2C_UNK func_020a77b0();
M2C_UNK func_020acdf8();
M2C_UNK func_020ace18();
M2C_UNK func_020ace78();
M2C_UNK func_ov109_022260bc();
unsigned char func_ov109_02226524();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222ed78;
extern M2C_UNK data_ov109_0222ed80;
extern M2C_UNK data_ov109_0222ed88;
extern M2C_UNK data_ov109_0222ed90;
extern M2C_UNK data_ov109_0222ed98;
extern M2C_UNK data_ov109_0222eda0;
extern M2C_UNK data_ov109_0222eda8;
extern M2C_UNK data_ov109_0222edb0;
extern s32 data_ov109_0222fb20;
void func_ov109_02227e3c(void *arg0) {
    s32 sp80[2];
    s32 sp78[2];
    s32 sp74[1];
    s32 sp6C[2];
    s32 var_r6;
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 *new_var;
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp80, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp80) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp80);
    }
    if (var_r4 == 0) {
        return;
    }
    if (data_ov109_0222fb20 == 0) {
        func_ov109_022260bc(sp78, arg0 + 0x1C);
        func_01fff558(sp6C, arg0, *((PAIR8 *) (&data_ov109_0222edb0)));
        func_02002008(sp74, 0xA);
        func_020a7628(sp78, &data_021ec67c, sp74, sp6C);
        func_02002a58(sp6C);
        func_02016c68(sp78);
        func_ov109_022260bc(sp64, arg0 + 0x1C);
        func_01fff558(sp5C, arg0, *((PAIR8 *) (&data_ov109_0222eda8)));
        func_020a77b0(sp64, sp5C);
        func_02002a58(sp5C);
        func_02016c68(sp64);
        if ((*((s32 *) (((s8 *) arg0) + 0x134))) == 1) {
            func_ov109_022260bc(sp54, arg0 + 0x1C);
            func_01fff558(sp4C, arg0, *((PAIR8 *) (&data_ov109_0222eda0)));
            func_020ace18(sp54, sp4C);
            func_02002a58(sp4C);
            func_02016c68(sp54);
            func_01fff558(sp44, arg0, *((PAIR8 *) (&data_ov109_0222ed98)));
            func_020a77b0(arg0 + 0xE0, sp44);
            func_02002a58(sp44);
        }
    } else {
        func_ov109_022260bc(sp3C, arg0 + 0x1C);
        func_01fff558(sp30, arg0, *((PAIR8 *) (&data_ov109_0222ed90)));
        func_02002008(sp38, 0xF);
        func_020a7628(sp3C, &data_021ec67c, sp38, sp30);
        func_02002a58(sp30);
        func_02016c68(sp3C);
        func_ov109_022260bc(sp28, arg0 + 0x1C);
        func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov109_0222ed88)));
        func_020ace78(sp28, new_var = sp20);
        func_02002a58(sp20);
        func_02016c68(sp28);
        func_ov109_022260bc(sp18, arg0 + 0x1C);
        func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov109_0222ed80)));
        func_020acdf8(sp18, sp10);
        func_02002a58(sp10);
        func_02016c68(sp18);
        func_ov109_022260bc(sp8, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov109_0222ed78)));
        func_020a77b0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
