#include "m2c.h"

s32 func_021046d8();         /* extern */
extern M2C_UNK data_0227ee00;

s32 func_02103f9c(u16 *arg0) {
    if (func_021046d8(0x20, 0x20, arg0) == 0) {
        return 0;
    }
    M2C_FIELD(&data_0227ee00, s32 *, 8) = (s32) ((*arg0 * 8) - 0x400);
    return 1;
}
