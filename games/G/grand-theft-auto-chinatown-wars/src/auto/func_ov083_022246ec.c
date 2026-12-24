/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b8618();                 /* extern */

void func_ov083_022246ec(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020af454(arg0);
        func_020b8618(arg0 + 0x1C, 0);
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
    }
}
