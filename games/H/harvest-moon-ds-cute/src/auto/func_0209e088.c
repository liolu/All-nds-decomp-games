#include "m2c.h"

s32 func_02090e14();                                /* extern */
s8 func_02090f04(s32);                              /* extern */
extern M2C_UNK data_02146050;

s8 func_0209e088(s32 arg0) {
    if (func_02090e14() != -1) {
        return func_02090f04(arg0);
    }
    return *((u8 *) ((s8 *) &data_02146050 + (arg0 * 0xC)));
}
