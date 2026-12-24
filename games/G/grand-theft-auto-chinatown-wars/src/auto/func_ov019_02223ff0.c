/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov019_022243a0();
void func_020a2a3c();
void func_020b8d1c();
void func_020b45e4();
void func_020a2a28();
void func_020aa740();
extern M2C_UNK data_ov019_0222512c;

s32 func_ov019_02223ff0(s32 arg0) {
    func_ov019_022243a0(arg0);
    *(M2C_UNK *) arg0 = &data_ov019_0222512c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020b8d1c(arg0 + 0x40);
    func_020b45e4(arg0 + 0x48);
    func_020a2a28(arg0 + 0x4C);
    func_020aa740(arg0 + 0x54);
    func_020aa740(arg0 + 0x60);
    func_020aa740(arg0 + 0x6C);
    return arg0;
}
