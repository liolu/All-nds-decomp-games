/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov096_02222a18();                   /* extern */
s32 func_ov096_02223a00();                       /* extern */

void func_ov096_02225b14(s32 arg0) {
    func_020af454();
    if (func_ov096_02223a00(arg0 + 0x1C) != 0) {
        func_ov096_02222a18(arg0 + 0x1C);
    }
}
