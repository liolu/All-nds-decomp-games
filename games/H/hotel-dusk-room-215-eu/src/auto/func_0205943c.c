#include "m2c.h"

void func_01ff9878();
void func_0205ac78();
void func_0205ac34();
void func_0205ad08();
s32 func_0208a5c0();
extern M2C_UNK data_020f6b78;

s32 func_0205943c(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_020f6b78;
    func_01ff9878(arg0 + 0xB4);
    func_0205ac78(arg0 + 0x34C);
    func_0205ac34(arg0 + 0x364);
    func_0205ad08(arg0 + 0x390);
    func_0208a5c0(arg0 + 0x3BC);
    return arg0;
}
