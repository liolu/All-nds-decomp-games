/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216ffc;

void func_ov000_0220127c(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020b884c(arg0 + 0x1C, 8, 0x5A);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216ffc));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
