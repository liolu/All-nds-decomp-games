/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_ov083_02225e38();              /* extern */
s32 func_ov083_0222846c();                  /* extern */

s32 func_ov083_02228400(s32 arg0) {
    func_ov083_02225e38(arg0 + 0x1C, 0);
    if (((func_020a74d8() != 0) && (func_ov083_02225e38(arg0 + 0x1C, 0), (func_020a6f30() != 0)) &&
         (func_ov083_0222846c(arg0, 0) != 0)) ||
        ((func_ov083_02225e38(arg0 + 0x1C, 1), (func_020a74d8() != 0)) &&
         (func_ov083_02225e38(arg0 + 0x1C, 1), (func_020a6f30() != 0)) && (func_ov083_0222846c(arg0, 1) != 0))) {
        return 0;
    }
    return 1;
}
