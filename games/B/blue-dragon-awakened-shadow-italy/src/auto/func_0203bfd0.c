#include "m2c.h"

M2C_UNK func_0203a15c();                   /* extern */
extern M2C_UNK data_020f8ee8;
extern M2C_UNK data_020f8f00;

void func_0203bfd0(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_0203a15c(&data_020f8f00);
        return;
    }
    func_0203a15c(&data_020f8ee8);
}
