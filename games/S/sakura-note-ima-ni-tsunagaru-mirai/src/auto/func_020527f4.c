#include "m2c.h"

void func_02008564();
extern M2C_UNK data_02096378;
extern M2C_UNK func_02051368;
extern M2C_UNK func_020527e4;

s32 func_020527f4(s32 arg0) {
    *(M2C_UNK *)arg0 = &data_02096378;
    func_02008564(arg0 + 4, 3, 0x1050, &func_020527e4, /* extra? */ &func_02051368);
    return arg0;
}
