/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6ff0();                            /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_020b8bb8();              /* extern */
M2C_UNK func_ov101_022256e0();              /* extern */
extern M2C_UNK data_ov101_0222c328;

void func_ov101_02225860(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_ov101_022256e0(arg0 + 0x34, 1);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x34, 1);
        func_020a6ff0();
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b400c(sp1C, arg0 + 0x44);
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020b83e0(arg0 + 0x1C, sp1C, 1, 0, 0x10, sp18, sp14);
        func_020a2660(sp1C);
        if (func_020b7be4(arg0 + 0x1C) > 0x3C) {
            func_020b7cc0(arg0 + 0x1C, 0x3C);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c328));
        func_020b8bb8(arg0 + 0x1C, spC);
        func_02002a58(spC);
    }
}
