/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_ov062_02227858();
void func_020aa740();
void func_020a2a3c();
void func_020a14b8();
void func_ov062_02227714();
extern M2C_UNK data_ov062_0222934c;

s32 func_ov062_02227c60(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_0222934c;
    func_020a2a28(arg0 + 0x20);
    func_020b8d1c(arg0 + 0x28);
    func_ov062_02227858(arg0 + 0x30);
    func_020aa740(arg0 + 0x48);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a14b8(arg0 + 0x60);
    func_020a2a28(arg0 + 0x68);
    func_ov062_02227714(arg0 + 0x74);
    return arg0;
}
