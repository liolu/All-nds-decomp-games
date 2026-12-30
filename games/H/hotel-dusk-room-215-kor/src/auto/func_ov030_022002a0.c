#include "m2c.h"

s32 func_02082270();
extern M2C_UNK data_0210c074;

s32 func_ov030_022002a0(void *arg0) {
    if (func_02082270((s32) &data_0210c074, 0) != 0) {
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        return 1;
    }
    return 0;
}
