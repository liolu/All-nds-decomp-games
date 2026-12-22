#include "m2c.h"

s32 func_02074224();              /* extern */
extern M2C_UNK data_02100708;

s32 func_0206f95c(s32 arg0, M2C_UNK arg1) {
    if (func_02074224(arg1, &data_02100708) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
