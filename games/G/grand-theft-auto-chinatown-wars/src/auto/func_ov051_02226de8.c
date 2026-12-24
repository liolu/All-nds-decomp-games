/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov051_02225cb4();                      /* extern */

void func_ov051_02226de8(s32 arg0) {
    func_ov051_02225cb4();
    if ((func_020a74d8(arg0 + 0x88) != 0) && (func_020a6f30(arg0 + 0x88) == 0)) {
        func_020a72ac(arg0 + 0x88, 0);
    }
}
