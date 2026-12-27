#include "m2c.h"

s32 func_02090e14();                                /* extern */
s8 func_02090f30(s32);                              /* extern */
extern M2C_UNK data_02146051;

s8 func_0209e0c4(s32 arg0) {
    if (func_02090e14() != -1) {
        return func_02090f30(arg0);
    }
    return *((u8 *) ((s8 *) &data_02146051 + (arg0 * 0xC)));
}
