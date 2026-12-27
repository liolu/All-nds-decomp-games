#include "m2c.h"

s32 func_0209e3d4();                                /* extern */
s8 func_0209e4c4(s32);                              /* extern */
extern M2C_UNK data_02152e04;

s8 func_020ab160(s32 arg0) {
    if (func_0209e3d4() != -1) {
        return func_0209e4c4(arg0);
    }
    return *((u8 *) ((s8 *) &data_02152e04 + (arg0 * 0xC)));
}
