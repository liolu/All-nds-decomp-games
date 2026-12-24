/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                         /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
s32 func_ov101_02226344();                  /* extern */
M2C_UNK func_ov101_022281a4();                      /* extern */
M2C_UNK func_ov101_022281d4();                      /* extern */
extern M2C_UNK data_ov101_0222c278;
extern M2C_UNK data_ov101_0222c280;

void func_ov101_02228110(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    func_02016cbc(arg0 + 0x1074);
    var_r4 = 0;
    do {
        func_ov101_02226344(arg0 + 0x10B8, var_r4);
        func_ov101_022281a4();
        func_ov101_02226344(arg0 + 0x10B8, var_r4);
        func_ov101_022281d4();
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c280));
        func_020a75c0(func_ov101_02226344(arg0 + 0x10B8, var_r4) + 0x1C, sp8);
        func_02002a58(sp8);
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x10B0) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c278));
        func_020a75c0(arg0 + 0x10B0, sp0);
        func_02002a58(sp0);
    }
}
