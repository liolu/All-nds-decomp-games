/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_ov101_022256e0();                  /* extern */
extern M2C_UNK data_ov101_0222c2b8;
extern M2C_UNK data_ov101_0222c2c0;

void func_ov101_02226050(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_ov101_022256e0(arg0 + 0x38, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x38, 0);
        if (func_020a6f30() != 0) {
            func_020ad0d0(func_ov101_022256e0(arg0 + 0x38, 0), 1, 0, 1);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c2c0));
            func_020ace18(func_ov101_022256e0(arg0 + 0x38, 0), sp8);
            func_02002a58(sp8);
        }
    }
    func_ov101_022256e0(arg0 + 0x38, 1);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x38, 1);
        if (func_020a6f30() != 0) {
            func_020ad0d0(func_ov101_022256e0(arg0 + 0x38, 1), 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c2b8));
            func_020ace18(func_ov101_022256e0(arg0 + 0x38, 1), sp0);
            func_02002a58(sp0);
        }
    }
}
