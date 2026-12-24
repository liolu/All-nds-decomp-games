/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c54();
void func_ov087_02228aa4(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r3 < 0xD) {
        func_02001c54((s32) (arg0 + 0x34 + (0xC * temp_r3)), arg1);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x108) * 4)), s32 *, 0xD0) = arg2;
        M2C_FIELD(arg0, s32 *, 0x108)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x108) + 1);
    }
}
