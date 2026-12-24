/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_ov006_022230b4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3BC);
    if (temp_r1 == -1) {
        return 0;
    }
    return data_027e02d0 - temp_r1;
}
