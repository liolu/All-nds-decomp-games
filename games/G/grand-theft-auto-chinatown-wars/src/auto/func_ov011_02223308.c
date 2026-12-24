/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov011_02223308(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r2 < 5) {
        *(s32 *) ((s8 *) arg0 + (temp_r2 * 4)) = arg1;
        M2C_FIELD(arg0, s32 *, 0x14)           = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    }
}
