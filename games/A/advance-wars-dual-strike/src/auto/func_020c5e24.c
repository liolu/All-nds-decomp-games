/* compiler: 1.2/b56 */
#include "m2c.h"

void func_020c5e24(void *arg0, void *arg1) {
    s16 temp_r2;
    s16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s16 *, 8);
    if ((s32) temp_r3 <= 0) {
        temp_r2 = M2C_FIELD(arg1, s16 *, 8);
        if ((s32) temp_r2 <= 0) {
            if ((s32) temp_r3 < (s32) temp_r2) {
                M2C_FIELD(arg1, s16 *, 8) = 1;
                M2C_FIELD(arg0, s16 *, 8) = 0;
            } else {
                M2C_FIELD(arg0, s16 *, 8) = 1;
                M2C_FIELD(arg1, s16 *, 8) = 0;
            }
            return;
        }
    }
    if ((s32) temp_r3 < 0) {
        M2C_FIELD(arg0, s16 *, 8) = 0;
    }
    if ((s32) M2C_FIELD(arg1, s16 *, 8) < 0) {
        M2C_FIELD(arg1, s16 *, 8) = 0;
    }
}
