/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov055_022267f0();                   /* extern */
M2C_UNK func_ov055_0222697c();              /* extern */
s32 func_ov055_022269c8();                       /* extern */
s32 func_ov055_02226a1c();                       /* extern */

void func_ov055_022269dc(s32 arg0) {
    s32 temp_r4;

    func_ov055_0222697c(arg0 + 0xA94, func_ov055_02226a1c(arg0 + 0x548));
    temp_r4 = func_ov055_022269c8(arg0 + 0xA94);
    if (temp_r4 == func_ov055_02226a1c(arg0 + 0x548)) {
        func_ov055_022267f0(arg0 + 0xA94);
    }
}
