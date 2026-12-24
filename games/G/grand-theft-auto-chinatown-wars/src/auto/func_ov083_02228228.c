/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_0222827c();                       /* extern */
s32 func_ov083_02228328();                       /* extern */
s32 func_ov083_02228400();                       /* extern */
M2C_UNK func_ov083_022284d8();              /* extern */
M2C_UNK func_ov083_0222855c();              /* extern */
M2C_UNK func_ov083_02228594();              /* extern */

s32 func_ov083_02228228(s32 arg0) {
    if ((func_ov083_0222827c(arg0 + 0x34) != 0) && (func_ov083_02228328(arg0 + 0x26C) != 0) &&
        (func_ov083_02228400(arg0 + 0x2E0) != 0)) {
        func_ov083_022284d8(arg0 + 0x34, 1);
        func_ov083_0222855c(arg0 + 0x26C, 1);
        func_ov083_02228594(arg0 + 0x2E0, 1);
        return 1;
    }
    return 0;
}
