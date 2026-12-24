/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov052_02224aec();
void func_020a2a3c();
void func_ov052_02224618();
void func_020a297c();
void func_020a14b8();
extern M2C_UNK data_ov052_02225b74;

s32 func_ov052_022245e0(s32 arg0) {
    func_ov052_02224aec(arg0);
    *(M2C_UNK *) arg0 = &data_ov052_02225b74;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov052_02224618(arg0 + 0x40);
    func_020a297c(arg0 + 0x6C);
    func_020a14b8(arg0 + 0x74);
    return arg0;
}
