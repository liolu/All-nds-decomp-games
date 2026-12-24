/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_ov045_02226ba4;

void func_ov045_022241ac(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a3818(sp0, &data_ov045_02226ba4);
        func_020ac720(arg0 + 0x1C, sp0, 0x100000);
    }
}
