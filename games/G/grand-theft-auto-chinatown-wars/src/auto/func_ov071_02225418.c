/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_020a297c();
extern M2C_UNK data_ov071_02226f2c;

s32 func_ov071_02225418(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_02226f2c;
    func_020a2a28(arg0 + 0x20);
    func_020b8d1c(arg0 + 0x28);
    func_020a297c(arg0 + 0x30);
    func_020a297c(arg0 + 0x38);
    return arg0;
}
