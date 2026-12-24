/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6ff0();                         /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020ac9dc();                    /* extern */

void func_ov025_02223bc0(s32 arg0) {
    if ((func_020a74d8(arg0 + 0x1FC) != 0) && (func_020a6f30(arg0 + 0x1FC) != 0) && (func_020a7508(arg0 + 0x1FC) != 0)) {
        func_020a6ff0(arg0 + 0x1FC);
        func_020ac9dc(arg0 + 0x1FC, 0x100000);
    }
}
