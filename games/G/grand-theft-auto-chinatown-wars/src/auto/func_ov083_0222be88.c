/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222bef0();
void func_020aa740();
void func_ov083_0222bd80();
void func_020a2a3c();
extern M2C_UNK data_ov083_0222e0b8;

s32 func_ov083_0222be88(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e0b8;
    func_ov083_0222bef0(arg0 + 0x1C);
    func_020aa740(arg0 + 0x378);
    func_ov083_0222bd80(arg0 + 0x38C);
    func_020a2a3c(arg0 + 0x3D0, 0, 0);
    func_020a2a3c(arg0 + 0x3D8, 0, 0);
    func_020a2a3c(arg0 + 0x3E0, 0, 0);
    func_020a2a3c(arg0 + 0x3E8, 0, 0);
    return arg0;
}
