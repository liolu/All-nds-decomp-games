/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020282c4(s32 *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return M2C_FIELD(arg1, s32 *, 4);
        case 1:
            return M2C_FIELD(arg1, s32 *, 8);
        case 2:
            return M2C_FIELD(arg1, s32 *, 0xC);
        default:
            return 3;
    }
}
