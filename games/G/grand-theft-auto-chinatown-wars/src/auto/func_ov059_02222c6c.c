/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b8618();                    /* extern */
s32 func_ov059_02222bb8();                  /* extern */

void func_ov059_02222c6c(s32 arg0) {
    func_ov059_02222bb8(arg0 + 0x550, 0);
    if (func_020a74d8() != 0) {
        func_020b8618(func_ov059_02222bb8(arg0 + 0x550, 0), 1);
    }
}
