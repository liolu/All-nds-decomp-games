/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020b8bfc();                    /* extern */
M2C_UNK func_020b8c48();                    /* extern */
s32 func_ov090_02222f18();                          /* extern */
M2C_UNK func_ov090_02223030();              /* extern */

void func_ov090_02222eb8(s32 arg0) {
    if (func_ov090_02222f18() != 0) {
        func_ov090_02223030(arg0, 0x78);
        func_020b8bfc(arg0 + 0x1C, 0xC8);
        func_020b8c48(arg0 + 0x1C, 7);
        func_020a723c(arg0 + 0x1C, 0);
    }
}
