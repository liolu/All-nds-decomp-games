/* compiler: 1.2/base */
#include "m2c.h"

void *func_021201cc();                  /* extern */

s32 func_021128a0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = arg2 - ((s32) M2C_FIELD(func_021201cc(M2C_FIELD(arg0, s32 *, 0x1E0)), s32 *, 0x10) >> 0xC);
    temp_r1 = arg3 - ((s32) M2C_FIELD(func_021201cc(M2C_FIELD(arg0, s32 *, 0x1E0), arg1), s32 *, 0x14) >> 0xC);
    if ((temp_r4 <= 1) && (temp_r4 >= -1) && (temp_r1 <= 1) && (temp_r1 >= -1)) {
        return 1;
    }
    return 0;
}
