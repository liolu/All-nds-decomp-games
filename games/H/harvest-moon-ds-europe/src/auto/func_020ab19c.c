#include "m2c.h"

s32 func_0209e3d4();                                /* extern */
s8 func_0209e4f0(s32);                              /* extern */
extern M2C_UNK data_02152e05;

s8 func_020ab19c(s32 arg0) {
    if (func_0209e3d4() != -1) {
        return func_0209e4f0(arg0);
    }
    return *((u8 *) ((s8 *) &data_02152e05 + (arg0 * 0xC)));
}
