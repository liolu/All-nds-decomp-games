/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02019414();                            /* extern */
M2C_UNK func_020194f0();                      /* extern */
M2C_UNK func_02019504();                      /* extern */

void func_0202a064(void *arg0, s32 arg1, u8 arg2, s32 arg3) {
    func_02019414();
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 + (0x18 * arg3));
    M2C_FIELD(arg0, u8 *, 8)     = arg2;
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_020194f0(arg0);
        return;
    }
    func_02019504(arg0);
}
