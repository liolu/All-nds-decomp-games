/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02036888(void *arg0) {
    s16 temp_r1;
    s32 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x294);
    if ((s32) temp_r1 >= 4) {
        M2C_FIELD(arg0, s16 *, 0x92) = (s16) (temp_r1 - 4);
    } else if (temp_r1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x92) = 0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x92) = -1;
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x294) + 4;
    if (temp_r2 < (s32) M2C_FIELD(arg0, s16 *, 0x290)) {
        M2C_FIELD(arg0, s16 *, 0x94) = (s16) temp_r2;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x94) = -1;
}
