#include "m2c.h"

void func_01ff9878();
void func_0205a444();
void func_0205a400();
void func_0205a4d4();
s32 func_020891fc();
extern M2C_UNK data_020f4178;

s32 func_02058c08(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f4178;
    func_01ff9878(arg0 + 0xB4);
    func_0205a444(arg0 + 0x34C);
    func_0205a400(arg0 + 0x364);
    func_0205a4d4(arg0 + 0x390);
    func_020891fc(arg0 + 0x3BC);
    return arg0;
}
