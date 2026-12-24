/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov022_0222801c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x77C);
    switch (temp_r0) {                              /* irregular */
        case 3:
            return 1;
        case 4:
            return 2;
        case 5:
            return 3;
        default:
            return 0;
    }
}
