/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov019_02223edc();
void func_ov019_02223efc();
extern M2C_UNK data_ov019_02225030;

s32 func_ov019_02223ec0(s32 arg0) {
    func_ov019_02223edc(arg0);
    *(M2C_UNK *) arg0 = &data_ov019_02225030;
    func_ov019_02223efc(arg0 + 8);
    return arg0;
}
