/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0202c530(void *arg0, s32 arg1) {
    s16 temp_r2;

    if (arg1 < 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
    } else {
        temp_r2 = M2C_FIELD(arg0, s16 *, 0x1A);
        if (arg1 >= (s32) temp_r2) {
            M2C_FIELD(arg0, s16 *, 0x18) = (s16) (temp_r2 - 1);
        } else {
            M2C_FIELD(arg0, s16 *, 0x18) = (s16) arg1;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
}
