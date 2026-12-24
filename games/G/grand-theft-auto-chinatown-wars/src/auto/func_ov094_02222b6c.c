/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020a75ac();                    /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020abf54();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */

void func_ov094_02222b6c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020acb28(arg0 + 0x1C, 1);
        func_020abf34(arg0 + 0x1C, 0xFF);
    }
    func_020abf54(arg0 + 0x1C, 0xC8);
    func_020a75ac(arg0 + 0x1C, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a723c(arg0 + 0x24, 1);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020a6f74(arg0 + 0x1C, 1);
}
