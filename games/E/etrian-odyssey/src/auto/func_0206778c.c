#include "m2c.h"

void *func_020661cc();                              /* extern */
s32 func_0206f478();                                /* extern */

s32 func_0206778c(s32 *arg0) {
    void *temp_r4;

    temp_r4 = func_020661cc();
    if (func_0206f478() == 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, u16 *, 0x194) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x194) + 1);
    *arg0                            = 2;
    return 1;
}
