#include "m2c.h"

s32 func_01ffa770();                       /* extern */
extern M2C_UNK data_0211f8fc;
extern M2C_UNK data_0211f984;

s32 func_020cc7f8(void) {
    if ((func_01ffa770(&data_0211f984) != 0) || (func_01ffa770(&data_0211f8fc) != 0)) {
        return 1;
    }
    return 0;
}
