#include "m2c.h"

s32 *func_ov008_021e2e84();    /* extern */

void func_ov008_021e3490(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_r0;

    temp_r0 = func_ov008_021e2e84(arg4, arg0, arg1);
    if ((temp_r0 != NULL) && (arg3 != 0)) {
        *temp_r0 = 0x6A;
    }
}
