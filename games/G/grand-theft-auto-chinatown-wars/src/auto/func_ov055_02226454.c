/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_ov055_02224f58();                   /* extern */
s32 func_ov055_02225444();                          /* extern */

void func_ov055_02226454(s32 arg0) {
    if (func_ov055_02225444() != 0) {
        func_020abf34(arg0 + 0x1C, 0);
    }
    func_ov055_02224f58(arg0);
}
