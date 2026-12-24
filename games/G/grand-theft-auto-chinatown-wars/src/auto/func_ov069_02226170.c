/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov069_02226c6c();
void func_020a2a3c();
extern M2C_UNK data_ov069_02227e58;

s32 func_ov069_02226170(s32 arg0) {
    func_ov069_02226c6c(arg0);
    *(M2C_UNK *) arg0 = &data_ov069_02227e58;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    return arg0;
}
