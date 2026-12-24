/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
s32 func_020b40f4();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov101_022240e0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov101_0222c518;

void func_ov101_022243c0(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    if (func_020a74d8(arg1) == 0) {
        func_020af454(arg0);
        return;
    }
    if (func_020a6f30(arg1) == 0) {
        func_ov101_022240e0(arg0);
        return;
    }
    func_020b785c(arg0 + 0x2C, arg1);
    func_020a6cf8(sp8, arg0 + 0x2C);
    func_02001c54(arg0 + 0x1C, sp8);
    M2C_FIELD(arg0, s32 *, 0x28) = func_020b40f4(arg0 + 0x2C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c518));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
