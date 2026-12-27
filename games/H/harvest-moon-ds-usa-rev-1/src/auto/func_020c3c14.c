#include "m2c.h"

M2C_UNK func_020c5354(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_02195428;
extern s32 data_021cba20;

M2C_UNK **func_020c3c14(M2C_UNK **arg0) {
    func_020c5354(arg0, data_021cba20 + 0x10C);
    *arg0 = &data_02195428;
    return arg0;
}
