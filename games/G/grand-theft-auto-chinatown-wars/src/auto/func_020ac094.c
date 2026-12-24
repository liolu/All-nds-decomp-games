/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
void func_020cb290();
void func_020ac094(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0   = func_020a74b8(arg0);
    temp_r0_2 = M2C_FIELD((temp_r0 + (arg1 * 4)), void ***, 0xEC);
    if (temp_r0_2 != NULL) {
        func_020cb290(temp_r0 + 0xD8, M2C_FIELD(*temp_r0_2, s32(**)(), 0x1C)(temp_r0_2), 0);
        return;
    }
    func_020cb290(temp_r0 + 0xD8, 0, 0);
}
