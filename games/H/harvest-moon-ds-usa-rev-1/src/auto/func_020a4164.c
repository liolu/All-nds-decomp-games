#include "m2c.h"

s32 func_020a412c();                                /* extern */
extern s32 data_021cba20;

s32 func_020a4164(s32 arg0) {
    if (arg0 == 0x24) {
        return func_020a412c();
    }
    return M2C_FIELD((data_021cba20 + (arg0 * 8)), s32 *, 0x6228);
}
