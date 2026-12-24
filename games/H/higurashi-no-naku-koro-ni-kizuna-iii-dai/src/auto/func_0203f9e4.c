#include "m2c.h"

void func_0200e7ec();
extern M2C_UNK data_0210c098;
extern M2C_UNK data_0210c1c8;

void func_0203f9e4(s32 arg0, s32 arg1) {
    if (arg1 > 8) {
        return;
    }
    M2C_FIELD(&data_0210c098, s32 *, 0x12C) = arg1;
    if (arg1 <= 0) {
        return;
    }
    if (arg0 == 0) {
        return;
    }
    func_0200e7ec(&data_0210c1c8, arg0, arg1);
}
