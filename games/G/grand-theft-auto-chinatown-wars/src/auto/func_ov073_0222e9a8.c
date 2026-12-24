/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov073_0222fa50();
void func_020a2a3c();
void func_020a297c();
extern M2C_UNK data_ov073_02231720;

s32 func_ov073_0222e9a8(s32 arg0) {
    func_ov073_0222fa50(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231720;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a297c(arg0 + 0x40);
    return arg0;
}
