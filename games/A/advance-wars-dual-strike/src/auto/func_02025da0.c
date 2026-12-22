/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02026a48();                 /* extern */

s32 func_02025da0(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r1;
    s16 temp_r1_2;

    if (func_02026a48(arg0, 0x1000) != 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x14);
    if ((arg1 < (s32) temp_r1) || ((s32) ((temp_r1 + M2C_FIELD(arg0, s16 *, 0x18)) - 1) < arg1)) {
        return 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 0x16);
    if ((arg2 < (s32) temp_r1_2) || ((s32) ((temp_r1_2 + M2C_FIELD(arg0, s16 *, 0x1A)) - 1) < arg2)) {
        return 0;
    }
    return 1;
}
