#include "m2c.h"

M2C_UNK func_02029180();                            /* extern */
extern s32 data_020f57b0;

s32 func_02030cb8(s32 arg0) {
    data_020f57b0 = 0;
    func_02029180();
    return arg0;
}
