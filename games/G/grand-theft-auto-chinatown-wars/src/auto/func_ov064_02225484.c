/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov064_02225944();
void func_020a2a3c();
extern M2C_UNK data_ov064_02226638;

s32 func_ov064_02225484(s32 arg0) {
    func_ov064_02225944(arg0);
    *(M2C_UNK *) arg0 = &data_ov064_02226638;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    return arg0;
}
