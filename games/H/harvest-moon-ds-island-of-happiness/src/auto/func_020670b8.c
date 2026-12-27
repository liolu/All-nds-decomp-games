#include "m2c.h"

M2C_UNK func_0203c8a4();                            /* extern */

void func_020670b8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    func_0203c8a4();
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
