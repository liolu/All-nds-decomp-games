#include "m2c.h"

s32 func_02005028();                                /* extern */
M2C_UNK func_0200e104(u16);                         /* extern */

s32 func_0201cf84(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_02005028();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 == -3) {
        return 0;
    }
    func_0200e104((u16) temp_r0);
    return 1;
}
