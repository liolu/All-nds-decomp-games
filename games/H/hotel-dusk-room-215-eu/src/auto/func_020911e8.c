#include "m2c.h"

void func_02091228();
void func_020ddca8();
void func_02004fc4();
extern M2C_UNK data_020fc9c4;
extern M2C_UNK func_020917c0;

s32 func_020911e8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fc9c4;
    func_02091228(arg0);
    func_020ddca8(arg0 + 4, 8, 0x1C, &func_020917c0);
    func_02004fc4(arg0);
    return arg0;
}
