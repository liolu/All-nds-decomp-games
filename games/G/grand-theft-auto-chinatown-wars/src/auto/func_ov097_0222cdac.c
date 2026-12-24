/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                             /* extern */
M2C_UNK func_020a257c();                         /* extern */
M2C_UNK func_ov097_022281d8();                   /* extern */
M2C_UNK func_ov097_022289f0();                   /* extern */
M2C_UNK func_ov097_0222b554();              /* extern */

void func_ov097_0222cdac(s32 arg0) {
    func_ov097_022289f0(arg0 + 0x5F0);
    if (func_020a2488(arg0 + 0x2518) != 0) {
        func_020a257c(arg0 + 0x2518);
    }
    func_ov097_0222b554(arg0 + 0x1398, 1);
    func_ov097_0222b554(arg0 + 0x1A3C, 1);
    func_ov097_022281d8(arg0 + 0x20E0);
}
