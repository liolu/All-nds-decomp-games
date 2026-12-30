#include "m2c.h"

s32 func_01ff9878();
void func_020ddb68();
extern M2C_UNK data_020f6c94;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

s32 func_0205ad58(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6c94;
    func_01ff9878(arg0 + 4);
    func_020ddb68(arg0 + 0x124, 0x2, 0x68, &func_02080474, /* extra? */ &func_020804bc);
    return arg0;
}
