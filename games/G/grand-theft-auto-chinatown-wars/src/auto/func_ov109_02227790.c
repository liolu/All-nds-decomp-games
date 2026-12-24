/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
s32 func_ov109_02226524();                       /* extern */
M2C_UNK func_ov109_02227618();                   /* extern */
M2C_UNK func_ov109_02227630();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222ee48;

void func_ov109_02227790(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_022260bc(sp14, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp14) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp14);
    }
    if (var_r4 != 0) {
        func_ov109_022260bc(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov109_0222ee48));
        func_02002008(sp8, 0x28);
        func_020a7600(spC, &data_021ec67c, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
        return;
    }
    func_020af454(arg0);
    func_ov109_02227618(arg0);
    func_ov109_02227630(arg0);
}
