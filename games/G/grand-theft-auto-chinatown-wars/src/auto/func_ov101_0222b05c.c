/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
s32 func_ov101_022256e0();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c2e0;
extern M2C_UNK data_ov101_0222c2e8;

void func_ov101_0222b05c(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    func_ov101_022256e0(arg0 + 0x34, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x34, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c2e8));
            func_020a75c0(func_ov101_022256e0(arg0 + 0x34, 0), spC);
            func_02002a58(spC);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c2e0));
            temp_r4 = func_ov101_022256e0(arg0 + 0x34, 0);
            func_02001970(sp8, 0x7D000);
            func_020a7600(temp_r4, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        }
    }
}
