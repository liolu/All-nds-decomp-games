/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020acf1c();                    /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov056_022254b4(s32 arg0) {
    func_020af454();
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020accec(arg0 + 0x20, 1, 0xEA, 1);
        func_020acf1c(arg0 + 0x20, 1);
    }
}
