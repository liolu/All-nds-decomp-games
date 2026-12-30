#include "m2c.h"

s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_0206e33c(void) {
    if ((func_02082d64(&data_0210f110, 0) != 0) && (func_02082d64(&data_0210f110, 1) != 0)) {
        return 1;
    }
    return 0;
}
