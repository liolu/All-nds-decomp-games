#include "m2c.h"

s32 func_02023e68();                    /* extern */
M2C_UNK func_0206f3e0();                 /* extern */
extern M2C_UNK data_02100058;

s32 func_0206f454(void *arg0, s32 *arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    if (M2C_FIELD(&data_02100058, s16 *, 0x98) != 0) {
        func_0206f3e0(arg0, 0x1000 - M2C_FIELD(arg0, s32 *, 0x44));
        if ((s32) *arg1 > arg3) {
            *arg1 -= func_02023e68(arg3, arg2);
        }
        return 1;
    }
    if ((s32) *arg1 < 0x1000) {
        temp_r0 = *arg1 + func_02023e68(arg3, arg2);
        *arg1   = temp_r0;
        if (temp_r0 > 0x1000) {
            *arg1 = 0x1000;
        }
    }
    return 0;
}
