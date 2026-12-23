/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020c32c0();                         /* extern */
s32 func_020c32dc();                                /* extern */

s32 func_0209ff30(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        if (func_020c32dc() != 0) {
            temp_r4                      = M2C_FIELD(arg0, s32 *, 0x54);
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
            if (temp_r4 != 0) {
                func_020c32c0(temp_r4);
                func_02004634(temp_r4);
            }
        }
        return 1;
    }
    return 0;
}
