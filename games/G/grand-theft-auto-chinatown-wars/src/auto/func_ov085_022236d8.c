/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abecc();                    /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_ov085_02223710();                   /* extern */

void func_ov085_022236d8(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x38) != 0) && (func_020a6f30(arg0 + 0x38) != 0)) {
        func_020abecc(arg0 + 0x38, 1);
        func_020abf34(arg0 + 0x38, 0);
        return;
    }
    func_ov085_02223710(arg0);
}
