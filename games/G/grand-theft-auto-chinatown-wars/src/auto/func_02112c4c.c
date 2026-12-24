/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211952c();           /* extern */

s32 func_02112c4c(void **arg0, s32 arg1) {
    M2C_UNK sp0;
    void *temp_r3;

    if ((arg0 == NULL) || (temp_r3 = *arg0, (temp_r3 == NULL))) {
        return 0;
    }
    if (M2C_FIELD(temp_r3, s32 *, 0x108) != 0) {
        return 0;
    }
    if ((func_0211952c(arg0, arg1, &sp0) != 0) && (M2C_FIELD(sp0, s32 *, 8) != 0)) {
        return 1;
    }
    if ((func_0211952c(arg0, arg1, &sp0) != 0) && (M2C_FIELD(sp0, s32 *, 0xC) != 0)) {
        return 1;
    }
    return 0;
}
