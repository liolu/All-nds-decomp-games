/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov078_0222a998(s32 arg0) {
    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
    }
}
