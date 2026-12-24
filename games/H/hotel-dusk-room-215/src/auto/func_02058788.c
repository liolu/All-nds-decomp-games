#include "m2c.h"

void func_01ff9878();
void func_02059fc4();
void func_02059f80();
void func_0205a054();
s32 func_02088dac();
extern M2C_UNK data_020f4460;

s32 func_02058788(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4460;
    func_01ff9878(arg0 + 0xB4);
    func_02059fc4(arg0 + 0x34C);
    func_02059f80(arg0 + 0x364);
    func_0205a054(arg0 + 0x390);
    func_02088dac(arg0 + 0x3BC);
    return arg0;
}
