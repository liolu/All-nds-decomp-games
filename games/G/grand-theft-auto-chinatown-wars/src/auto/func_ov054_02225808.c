/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov054_02222a68();                   /* extern */
M2C_UNK func_ov054_02222b00();         /* extern */

void func_ov054_02225808(s32 arg0) {
    func_020af454();
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_ov054_02222a68(arg0 + 0x1C);
    func_ov054_02222b00(arg0, 0, 1);
}
