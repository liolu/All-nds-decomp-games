#include "m2c.h"

void func_0206c310();
void func_020781d8();
extern M2C_UNK data_020f885c;

s32 func_02077578(s32 arg0) {
    func_0206c310(arg0);
    *(M2C_UNK *) arg0 = &data_020f885c;
    func_020781d8(arg0 + 0x308);
    return arg0;
}
