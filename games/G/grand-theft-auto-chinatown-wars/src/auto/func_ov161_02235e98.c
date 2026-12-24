/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov161_02235e98(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;
    u16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 0xA2);
    if ((arg1 >= (s32) temp_r4) && (arg1 <= (s32) (temp_r4 + M2C_FIELD(arg0, u16 *, 0xA6)))) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xA4);
        if ((arg2 >= (s32) temp_r1) && (arg2 <= (s32) (temp_r1 + M2C_FIELD(arg0, u16 *, 0xA8)))) {
            return 1;
        }
    }
    return 0;
}
