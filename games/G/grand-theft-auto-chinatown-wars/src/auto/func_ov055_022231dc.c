/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8b88();                    /* extern */
s32 func_ov055_02222844();                       /* extern */
M2C_UNK func_ov055_02223204();                   /* extern */

void func_ov055_022231dc(s32 arg0) {
    func_020af454();
    if (func_ov055_02222844(arg0 + 0x1C) != 0) {
        func_020b8b88(arg0 + 0xAC, 0);
    }
    func_ov055_02223204(arg0 + 0x1C);
}
