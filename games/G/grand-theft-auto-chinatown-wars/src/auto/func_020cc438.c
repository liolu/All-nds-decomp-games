/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cc438(void *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 != 0) {
        if (arg1 == 0) {
            return 1;
        }
        if (M2C_FIELD(*temp_r0, s32 (**)(), 0x24)(temp_r0) != 0) {
            return 1;
        }
        goto block_5;
    }
block_5:
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x1C);
    if (temp_r0_2 != 0) {
        if (arg1 == 0) {
            return 1;
        }
        if (M2C_FIELD(*temp_r0_2, s32 (**)(), 0x24)(temp_r0_2) != 0) {
            return 1;
        }
    }
    return 0;
}
