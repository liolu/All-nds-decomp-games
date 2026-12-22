/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02079738(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x38) = 0x384;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    temp_r1                      = M2C_FIELD(arg0, s16 *, 0x48);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x48) = 0x500;
    } else {
        M2C_FIELD(arg0, s16 *, 0x48) = (s16) (temp_r1 - 0x100);
        if (M2C_FIELD(arg0, s16 *, 0x48) == 0) {
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
        }
    }
    return 1;
}
