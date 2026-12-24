/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov089_0222a788;

s32 func_ov089_02227ffc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a788;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_020a2a28(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    return arg0;
}
