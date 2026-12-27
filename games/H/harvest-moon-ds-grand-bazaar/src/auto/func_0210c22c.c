#include "m2c.h"

s32 func_0210c260();                                /* extern */
extern M2C_UNK data_0227eea0;

s32 func_0210c22c(s32 arg0, s32 arg1) {
    if (func_0210c260() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_0227eea0, s32 *, 0) = arg0;
    M2C_FIELD(&data_0227eea0, s32 *, 4) = arg1;
    return 0;
}
