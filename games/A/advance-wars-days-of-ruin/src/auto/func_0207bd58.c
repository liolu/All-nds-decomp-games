#include "m2c.h"

extern s32 data_0214bfa4;

void func_0207bd58(s32 arg0, s32 arg1) {
    if (arg0 >= 9) {
        return;
    }
    M2C_FIELD((data_0214bfa4 + ((arg0 + 1) * 4)), s32 *, 0x14) =
        (s32) (arg1 + M2C_FIELD((data_0214bfa4 + (arg0 * 4)), s32 *, 0x14));
}
