/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_ov062_02227c3c();
void func_ov062_02227d14();
void func_020a2a28();
void func_020aa740();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov062_022292a4;

s32 func_ov062_02227bd8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_022292a4;
    func_020b8d1c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_ov062_02227c3c(arg0 + 0x30);
    func_ov062_02227d14(arg0 + 0x378);
    func_020a2a28(arg0 + 0x3D0);
    func_020aa740(arg0 + 0x3D8);
    func_020a14b8(arg0 + 0x3E4);
    func_020a2a3c(arg0 + 0x3EC, 0, 0);
    return arg0;
}
