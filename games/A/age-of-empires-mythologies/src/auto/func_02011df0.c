/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011df0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    if (arg1 >= 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 0x20);
        if ((arg1 < (s32) M2C_FIELD(temp_r3, s32 *, 0x10)) && (arg2 >= 0) && (arg2 < (s32) M2C_FIELD(temp_r3, s32 *, 0x14))) {
            return 1;
        }
    }
    return 0;
}
