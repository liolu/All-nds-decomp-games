/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov009_022236f0;

void func_ov009_022211ec(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020accec(arg0 + 0x1C, 0xD3, 0xD2, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov009_022236f0));
    func_020b61e8(&data_021ebfe2, func_020b7774(0x3C, 0x46), sp0);
    func_02002a58(sp0);
}
