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
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov101_022240d8();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c258;
extern M2C_UNK data_ov101_0222c260;

void func_ov101_02226364(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov101_022240d8(arg0 + 0x2BC, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022240d8(arg0 + 0x2BC, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c260));
            temp_r5 = func_ov101_022240d8(arg0 + 0x2BC, 0);
            func_02001970(sp10, 0x5A000);
            func_020a7628(&data_021ec67c, temp_r5, sp10, sp8);
            func_02002a58(sp8);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c258));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
