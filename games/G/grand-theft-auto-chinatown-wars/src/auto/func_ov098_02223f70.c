/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov098_02223fe8();                   /* extern */

void func_ov098_02223f70(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_02016cd0(arg0 + 0x40) != 0) {
            func_02016c80(arg0 + 0x40);
        }
        func_ov098_02223fe8(arg0);
    }
}
