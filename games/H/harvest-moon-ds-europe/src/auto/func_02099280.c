#include "m2c.h"

s32 func_02099248();                                /* extern */
extern s32 data_021c0e20;

s32 func_02099280(s32 arg0) {
    if (arg0 == 0x24) {
        return func_02099248();
    }
    return M2C_FIELD((data_021c0e20 + (arg0 * 8)), s32 *, 0x6228);
}
