/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov018_02224fec(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = -1;
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a72ac(arg0 + 0x20, 0);
    }
}
