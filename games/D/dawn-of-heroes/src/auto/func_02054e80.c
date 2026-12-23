/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054e80(void *arg0, s32 arg1, s32 arg2) {
    s8 *temp_r3;
    s8 temp_r2;

    switch (arg2) {                                 /* irregular */
        case 0:
            temp_r3 = M2C_FIELD(arg0, s8 **, 0);
            temp_r2 = *temp_r3;
            if (temp_r2 == 0) {
                M2C_FIELD(arg0, s32 *, 4) = 1;
                return -1;
            }
            M2C_FIELD(arg0, s8 **, 0) = (s8 *) (temp_r3 + 1);
            return (s32) (u8) temp_r2;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) == 0) {
                M2C_FIELD(arg0, s8 **, 0) = (s8 *) (M2C_FIELD(arg0, s8 **, 0) - 1);
            } else {
                M2C_FIELD(arg0, s32 *, 4) = 0;
            }
            return arg1;
        case 2:
            return M2C_FIELD(arg0, s32 *, 4);
        default:
            return 0;
    }
}
