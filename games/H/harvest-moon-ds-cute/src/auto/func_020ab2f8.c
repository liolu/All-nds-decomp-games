#include "m2c.h"

M2C_UNK func_020acc54(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_02176594;
extern s32 data_021cf9ac;

M2C_UNK **func_020ab2f8(M2C_UNK **arg0) {
    func_020acc54(arg0, data_021cf9ac + 0xb40);
    *arg0 = &data_02176594;
    return arg0;
}
