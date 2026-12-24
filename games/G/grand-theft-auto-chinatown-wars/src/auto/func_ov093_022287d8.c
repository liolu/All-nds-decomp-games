/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov093_02228860();
void func_ov093_02228998();
void func_ov093_02228c3c();
void func_ov093_02228d04();
void func_ov093_02228dc8();
void func_020b8d1c();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222ab30;

s32 func_ov093_022287d8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222ab30;
    func_ov093_02228860(arg0 + 0x1C);
    func_ov093_02228998(arg0 + 0x228);
    func_ov093_02228c3c(arg0 + 0x59C);
    func_ov093_02228d04(arg0 + 0x674);
    func_ov093_02228dc8(arg0 + 0xB3C);
    func_020b8d1c(arg0 + 0xBAC);
    func_020a2a3c(arg0 + 0xBBC, 0, 0);
    func_020a2a3c(arg0 + 0xBC4, 0, 0);
    func_020a2a3c(arg0 + 0xBCC, 0, 0);
    return arg0;
}
