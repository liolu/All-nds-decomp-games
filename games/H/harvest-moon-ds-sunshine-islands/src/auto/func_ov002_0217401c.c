#include "m2c.h"

s32 func_ov002_0217464c();                 /* extern */
s32 func_ov002_02174674();            /* extern */
extern M2C_UNK data_ov002_021dccf8;

s32 func_ov002_0217401c(void *arg0) {
    if ((func_ov002_0217464c(&data_ov002_021dccf8) == 0) ||
        (func_ov002_02174674(&data_ov002_021dccf8, M2C_FIELD(arg0, s32 *, 4)) != 0)) {
        return 1;
    }
    return 0;
}
