#include "m2c.h"

s32 func_02088dac();
void func_0209f588();
void func_0209bbe4();
void func_01ff9878();
extern M2C_UNK data_020edcd8;

s32 func_0202fbb8(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020edcd8;
    func_02088dac(arg0 + 8);
    func_0209f588(arg0 + 0x164);
    func_0209bbe4(arg0 + 0x1B8);
    func_01ff9878(arg0 + 0x214);
    return arg0;
}
