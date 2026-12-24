/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
s32 func_ov088_02225fc0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r3 < 3) {
        func_02001c54((s32) (arg0 + 0x44 + (0xC * temp_r3)), arg1);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x74) * 4)), s32 *, 0x68) = arg2;
        M2C_FIELD(arg0, s32 *, 0x74)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
        return 1;
    }
    return 0;
}
