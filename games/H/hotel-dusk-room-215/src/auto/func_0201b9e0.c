#include "m2c.h"

s32 func_02088dac();
void func_02065fd0();
void func_020678f0();
extern M2C_UNK data_020eb950;

s32 func_0201b9e0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020eb950;
    func_02088dac(arg0 + 0xC);
    func_02065fd0(arg0 + 0x180);
    func_020678f0(arg0 + 0x2A4);
    return arg0;
}
