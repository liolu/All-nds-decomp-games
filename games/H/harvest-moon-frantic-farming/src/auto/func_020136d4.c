#include "m2c.h"

M2C_UNK func_020175ec();                /* extern */

void func_020136d4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        return;
    }
    func_020175ec(M2C_FIELD(arg0, s32 *, 8), 5);
    M2C_FIELD(arg0, u16 *, 4) = 0U;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
