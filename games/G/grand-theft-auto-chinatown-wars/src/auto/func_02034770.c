/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020805c4();
s32 func_02034770(void **arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(*arg0, s32 (**)(), 0x14)(arg0);
    if (temp_r4 == func_020805c4()) {
        return 1;
    }
    return 0;
}
