#include "m2c.h"

void *func_02043744();                              /* extern */
extern s32 data_020b76cc;

s32 func_020437b8(s32 arg0, s32 *arg1) {
    void *temp_r0;

    if (data_020b76cc == 0) {
        return -1;
    }
    temp_r0 = func_02043744(arg0);
    if (temp_r0 == NULL) {
        return -3;
    }
    *arg1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    return 0;
}
