/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021588ec;
extern M2C_UNK data_021ebfe2;

void func_02016d00(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_021588ec));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
