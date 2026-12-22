#include "m2c.h"

s32 func_0202f084();                       /* extern */
extern M2C_UNK data_020b0580;

s32 func_02045498(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    if (func_0202f084(&data_020b0580) != 0) {
        return 1;
    }
    return 0;
}
