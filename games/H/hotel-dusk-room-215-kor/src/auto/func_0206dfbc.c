#include "m2c.h"

s32 func_02082270();              /* extern */
extern M2C_UNK data_0210c074;

s32 func_0206dfbc(void) {
    if ((func_02082270(&data_0210c074, 0) != 0) && (func_02082270(&data_0210c074, 1) != 0)) {
        return 1;
    }
    return 0;
}
