/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
s32 func_020a28f8();                             /* extern */

void func_ov037_022230d8(s32 arg0) {
    if (func_020a28f8(arg0 + 0xB8) != 0) {
        func_020a28d4(arg0 + 0xB8);
    }
    if (func_020a28f8(arg0 + 0xBC) != 0) {
        func_020a28d4(arg0 + 0xBC);
    }
}
