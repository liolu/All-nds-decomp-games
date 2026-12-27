#include "m2c.h"

M2C_UNK func_020c5354(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_021953ec;
extern s32 data_021cba20;

M2C_UNK **func_020c3ca8(M2C_UNK **arg0) {
    func_020c5354(arg0, data_021cba20 + 0x8B0);
    *arg0 = &data_021953ec;
    return arg0;
}
