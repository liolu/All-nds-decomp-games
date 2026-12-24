/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov041_0222147c();
void func_020a2a3c();
extern M2C_UNK data_ov041_02221a50;

s32 func_ov041_02220f94(s32 arg0) {
    func_ov041_0222147c(arg0);
    *(M2C_UNK *) arg0 = &data_ov041_02221a50;
    func_020a2a3c(arg0 + 0x44, 0, 0);
    return arg0;
}
