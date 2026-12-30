#include "m2c.h"

s32 func_02080474();
void func_01ff9878();
void func_01ff9878();
extern M2C_UNK data_020fa5c8;

s32 func_0206d4ac(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020fa5c8;
    func_02080474(arg0 + 0x18);
    func_01ff9878(arg0 + 0x8c);
    func_01ff9878(arg0 + 0x19c);
    return arg0;
}
