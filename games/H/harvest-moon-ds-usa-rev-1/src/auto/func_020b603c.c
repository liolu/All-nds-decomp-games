#include "m2c.h"

s32 func_020a92b8();                                /* extern */
s8 func_020a93a8(s32);                              /* extern */
extern M2C_UNK data_0215d8dc;

s8 func_020b603c(s32 arg0) {
    if (func_020a92b8() != -1) {
        return func_020a93a8(arg0);
    }
    return *((u8 *) ((s8 *) &data_0215d8dc + (arg0 * 0xC)));
}
