/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_ov000_02212f34();
void func_ov000_02212f9c();
void func_ov000_0221300c();
void func_ov000_02213048();
void func_ov000_0221307c();
extern M2C_UNK data_ov000_02217a50;

s32 func_ov000_02212eec(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217a50;
    func_020a14b8(arg0 + 0x1C);
    func_ov000_02212f34(arg0 + 0x28);
    func_ov000_02212f9c(arg0 + 0xA4);
    func_ov000_0221300c(arg0 + 0xF4);
    func_ov000_02213048(arg0 + 0x134);
    func_ov000_0221307c(arg0 + 0x16C);
    return arg0;
}
