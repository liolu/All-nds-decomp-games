/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov011_022229f0();                /* extern */

void func_ov011_02222e98(void *arg0) {
    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0xBD) == 0) {
        M2C_FIELD(arg0, u8 *, 0xBD) = 1U;
        if ((M2C_FIELD(arg0, u8 *, 0xBC) == 0) && (func_02016cd0(arg0 + 0xD4) != 0)) {
            func_02016c80(arg0 + 0xD4);
        }
        if (func_02016cd0(arg0 + 0xC4) != 0) {
            func_02016c80(arg0 + 0xC4);
        }
        func_ov011_022229f0(arg0 + 0x1C);
    }
}
