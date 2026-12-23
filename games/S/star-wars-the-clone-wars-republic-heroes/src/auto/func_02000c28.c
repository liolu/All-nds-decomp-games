/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020280a0();                         /* extern */

s32 func_02000c28(void *arg0) {
    s32 temp_r0;

    func_020280a0(M2C_FIELD(arg0, s32 *, 0x7C));
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x78) - 1;
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r0;
    if (temp_r0 >= 0) {
        return 1;
    }
    return 0;
}
