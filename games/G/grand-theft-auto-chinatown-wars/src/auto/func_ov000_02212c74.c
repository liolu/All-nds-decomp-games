/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_ov000_021ff0f0();
void func_ov000_02212880();
void func_ov000_02211fa4();
void func_020a2a3c();
extern M2C_UNK data_ov000_02217820;

s32 func_ov000_02212c74(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217820;
    func_020aa740(arg0 + 0x20);
    func_020aa740(arg0 + 0x2C);
    func_ov000_021ff0f0(arg0 + 0x38);
    func_020aa740(arg0 + 0x40);
    func_ov000_02212880(arg0 + 0x4C);
    func_ov000_02211fa4(arg0 + 0x54);
    func_020a2a3c(arg0 + 0xAC, 0, 0);
    return arg0;
}
