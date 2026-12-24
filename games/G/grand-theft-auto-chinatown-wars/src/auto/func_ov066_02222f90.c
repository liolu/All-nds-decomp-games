/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020ac9dc();                    /* extern */
s32 func_ov066_02222fcc();                  /* extern */

void func_ov066_02222f90(s32 arg0) {
    func_ov066_02222fcc(arg0 + 0x20, 1);
    if (func_020a74d8() != 0) {
        func_ov066_02222fcc(arg0 + 0x20, 1);
        if (func_020a6f30() != 0) {
            func_020ac9dc(func_ov066_02222fcc(arg0 + 0x20, 1), 0x20100000);
        }
    }
}
