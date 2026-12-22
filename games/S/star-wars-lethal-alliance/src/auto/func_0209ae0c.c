#include "m2c.h"

s32 func_020743e0(); /* extern */
extern M2C_UNK data_020ec6fc;
extern M2C_UNK func_0209b754;

s32 func_0209ae0c(void) {
    if (func_020743e0(1, 0, &data_020ec6fc, &func_0209b754) != 0) {
        return 1;
    }
    return 0;
}
