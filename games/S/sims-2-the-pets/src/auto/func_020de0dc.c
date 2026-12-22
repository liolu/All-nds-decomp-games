/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020de0dc(void *arg0, void *arg1) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r3;

    temp_lr = M2C_FIELD(arg0, s32 *, 0);
    temp_ip = M2C_FIELD(arg1, s32 *, 0);
    if (temp_ip < (s32) (temp_lr + M2C_FIELD(arg0, s32 *, 8))) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 4);
        temp_r2 = M2C_FIELD(arg1, s32 *, 4);
        if ((temp_r2 < (s32) (temp_r3 + M2C_FIELD(arg0, s32 *, 0xC))) &&
            ((s32) (temp_ip + M2C_FIELD(arg1, s32 *, 8)) > temp_lr) &&
            ((s32) (temp_r2 + M2C_FIELD(arg1, s32 *, 0xC)) > temp_r3)) {
            return 1;
        }
    }
    return 0;
}
