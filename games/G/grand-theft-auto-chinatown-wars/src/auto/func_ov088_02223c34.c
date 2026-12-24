/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov088_02223d08();              /* extern */

void func_ov088_02223c34(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_ov088_02223d08(arg0, 0);
        func_020a72ac(arg0 + 0x1C, 0);
    }
}
