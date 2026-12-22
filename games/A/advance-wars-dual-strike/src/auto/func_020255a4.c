/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020255a4(s32 arg0, s32 arg1, void *arg2) {
    s16 temp_ip;
    s16 temp_lr;

    temp_lr = M2C_FIELD(arg2, s16 *, 0);
    if ((s32) temp_lr <= arg0) {
        temp_ip = M2C_FIELD(arg2, s16 *, 2);
        if (((s32) temp_ip <= arg1) && ((s32) (temp_lr + M2C_FIELD(arg2, s16 *, 4)) >= arg0) &&
            ((s32) (temp_ip + M2C_FIELD(arg2, s16 *, 6)) >= arg1)) {
            return 1;
        }
    }
    return 0;
}
