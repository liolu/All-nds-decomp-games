#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */

void func_020094f0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 4) == 0) {
        return;
    }
    func_02000fb4(M2C_FIELD(arg0, s32 *, 8), 5);
    M2C_FIELD(arg0, u16 *, 4) = 0U;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
