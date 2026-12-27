#include "m2c.h"

s32 func_02099264();                                /* extern */
extern s32 data_021c0e20;

s32 func_020992b0(s32 arg0) {
    if (arg0 == 0x24) {
        return func_02099264();
    }
    return M2C_FIELD((data_021c0e20 + (arg0 * 8)), s32 *, 0x622C);
}
