#include "m2c.h"

M2C_UNK func_02029180();                            /* extern */
extern s32 data_02150a9c;

s32 func_020488cc(s32 arg0) {
    data_02150a9c = 0;
    func_02029180();
    return arg0;
}
