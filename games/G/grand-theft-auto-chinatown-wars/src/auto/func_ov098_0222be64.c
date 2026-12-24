/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov098_0222cdc4();
void func_020a2a3c();
void func_ov098_0222b7d0();
extern M2C_UNK data_ov098_0222ec88;

s32 func_ov098_0222be64(s32 arg0) {
    func_ov098_0222cdc4(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ec88;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov098_0222b7d0(arg0 + 0x40);
    return arg0;
}
