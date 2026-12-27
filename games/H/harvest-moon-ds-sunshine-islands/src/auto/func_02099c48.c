#include "m2c.h"

s32 func_0203a4f4();                         /* extern */
s32 func_02099ce0();            /* extern */

s32 func_02099c48(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r1;
    s8 temp_r0;

    if (func_0203a4f4(arg2) != 0) {
        return func_02099ce0(arg0, arg1, arg2);
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    temp_r1 = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24);
    if ((arg3 == 0) && (M2C_FIELD(temp_r1, s8 *, 1) & 8)) {
        return 0;
    }
    temp_r0 = M2C_FIELD(temp_r1, s8 *, 1);
    if (temp_r0 & 4) {
        return 0;
    }
    if (!(temp_r0 & 0x80)) {
        return 1;
    }
    return 0;
}
