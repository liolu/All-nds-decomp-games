#include "m2c.h"

M2C_UNK func_020acad8(M2C_UNK **, s32);             /* extern */
extern M2C_UNK data_021765e4;
extern s32 data_021cf9ac;

M2C_UNK **func_020ab230(M2C_UNK **arg0) {
    func_020acad8(arg0, data_021cf9ac + 0x110);
    *arg0 = &data_021765e4;
    return arg0;
}
