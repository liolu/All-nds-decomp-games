/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205d7c8();
void func_02055bd0();
void func_02053b1c();
void func_02001498();
extern M2C_UNK data_0215e91c;
extern M2C_UNK data_027e0154;

s32 func_0205c904(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_0215e91c;
    func_0205d7c8(arg0);
    func_02055bd0(arg0 + 0x24C);
    func_02055bd0(arg0 + 0x194);
    func_02055bd0(arg0 + 0xDC);
    func_02053b1c(arg0);
    func_02001498((s32) &data_027e0154, arg0);
    return arg0;
}
