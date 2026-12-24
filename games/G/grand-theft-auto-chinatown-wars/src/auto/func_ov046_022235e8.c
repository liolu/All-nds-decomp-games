/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b439c(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov046_02225cc0;

void func_ov046_022235e8(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a6cf8(sp14, &data_021ec67c);
        func_020b439c(&data_021ebfe8, 0x246, 0x64, 0x258, sp14, 0, 1);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov046_02225cc0));
        func_020a76a8(arg0 + 0x4C, spC);
        func_02002a58(spC);
    }
}
