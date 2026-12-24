/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_ov100_0222877c;

void func_ov100_022239e4(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0)) {
        func_020ad194(arg0 + 0x40);
        func_020a3818(sp0, &data_ov100_0222877c);
        func_020a7564(arg0 + 0x40, sp0);
    }
}
