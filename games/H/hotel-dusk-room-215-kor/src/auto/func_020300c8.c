#include "m2c.h"

s32 func_02089acc();
void func_020a1034();
void func_0209d690();
void func_01ff9878();
extern M2C_UNK data_020ee440;

s32 func_020300c8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020ee440;
    func_02089acc(arg0 + 8);
    func_020a1034(arg0 + 0x164);
    func_0209d690(arg0 + 0x1B8);
    func_01ff9878(arg0 + 0x214);
    return arg0;
}
