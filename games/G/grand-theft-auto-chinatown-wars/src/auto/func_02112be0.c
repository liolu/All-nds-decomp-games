/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211952c();           /* extern */

s32 func_02112be0(void **arg0, s32 arg1, s32 *arg2) {
    M2C_UNK sp0;
    s32 *temp_r0;
    s32 *temp_r0_2;
    void *temp_r3;

    if ((arg0 == NULL) || (temp_r3 = *arg0, (temp_r3 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r3, s32 *, 0x108) != 0) {
        *arg2 = 0;
        return 0;
    }
    if ((func_0211952c(arg0, arg1, &sp0) != 0) && (temp_r0 = M2C_FIELD(sp0, s32 **, 8), (temp_r0 != NULL))) {
        *arg2 = *temp_r0;
    } else if ((func_0211952c(arg0, arg1, &sp0) != 0) && (temp_r0_2 = M2C_FIELD(sp0, s32 **, 0xC), (temp_r0_2 != NULL))) {
        *arg2 = *temp_r0_2;
    } else {
        *arg2 = -1;
    }
    return 0;
}
