#include "m2c.h"

void func_020ddb68();
extern M2C_UNK data_020fc9c4;
extern M2C_UNK func_020917a0;
extern M2C_UNK func_020917c0;

s32 func_02091168(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc9c4;
    func_020ddb68(arg0 + 4, 8, 0x1C, &func_020917a0, /* extra? */ &func_020917c0);
    return arg0;
}
