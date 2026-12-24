/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208c0f4();
s32 func_02094168(void **arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(*arg0, s32 (**)(), 0x14)(arg0);
    if (temp_r4 == func_0208c0f4()) {
        return 1;
    }
    return 0;
}
