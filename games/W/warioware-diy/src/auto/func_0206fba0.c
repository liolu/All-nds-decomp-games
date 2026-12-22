#include "m2c.h"

s32 func_020a8d1c();     /* extern */
extern M2C_UNK data_020c5b48;

s32 func_0206fba0(M2C_UNK arg0) {
    if (func_020a8d1c(arg0, &data_020c5b48, 6) == 0) {
        return 1;
    }
    return 0;
}
