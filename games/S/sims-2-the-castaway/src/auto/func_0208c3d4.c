#include "m2c.h"

M2C_UNK func_020790ec();                            /* extern */
M2C_UNK func_02079144(s32, s32, s32);               /* extern */
M2C_UNK func_020791b8();                            /* extern */
s32 func_02094d7c(s32, M2C_UNK);                    /* extern */
s32 func_0209602c(s32);                             /* extern */

void func_0208c3d4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) == -1) {
        return;
    }
    temp_r5 = func_0209602c(M2C_FIELD(arg0, s32 *, 0x18));
    temp_r4 = func_02094d7c(M2C_FIELD(arg0, s32 *, 0x18), 3);
    if (temp_r5 == 0) {
        return;
    }
    func_020791b8();
    func_02079144(temp_r5, M2C_FIELD(arg0, s32 *, 4), temp_r4);
    func_020790ec();
}
