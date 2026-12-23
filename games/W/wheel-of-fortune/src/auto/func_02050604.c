/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02050604(void *arg0, s32 **arg1, s32 **arg2) {
    s32 *temp_r2;
    s32 *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x238) != 0) {
        temp_r4 = *arg1;
        if (temp_r4 != NULL) {
            *temp_r4 = M2C_FIELD(arg0, s32 *, 0x22C);
        }
        temp_r2 = *arg2;
        if (temp_r2 != NULL) {
            *temp_r2 = M2C_FIELD(arg0, s32 *, 0x234);
        }
        return 1;
    }
    return 0;
}
