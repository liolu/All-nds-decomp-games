/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov053_02225e54();
void func_020a2a3c();
void func_ov053_02225aac();
extern M2C_UNK data_ov053_02226bc8;

s32 func_ov053_02225a84(s32 arg0) {
    func_ov053_02225e54(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226bc8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov053_02225aac(arg0 + 0x40);
    return arg0;
}
