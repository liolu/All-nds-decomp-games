/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8744();                         /* extern */
s32 func_ov074_02225820();                          /* extern */
M2C_UNK func_ov074_02225f4c();              /* extern */

void func_ov074_02225e88(s32 arg0) {
    if ((func_ov074_02225820() != 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8744(arg0 + 0x1C);
        return;
    }
    func_ov074_02225f4c(arg0, 1);
}
