/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_020ad6bc();                            /* extern */
M2C_UNK func_ov087_022279d8();              /* extern */

void func_ov087_022279e0(s32 arg0) {
    func_ov087_022279d8(arg0 + 0x2580, 1);
    if (func_020a74d8() != 0) {
        func_ov087_022279d8(arg0 + 0x2580, 1);
        func_020ad6bc();
    }
}
