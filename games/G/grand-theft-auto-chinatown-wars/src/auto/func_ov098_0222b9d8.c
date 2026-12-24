/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov098_0222cdc4();
void func_ov098_0222b7d0();
void func_020a2a3c();
extern M2C_UNK data_ov098_0222ec18;

s32 func_ov098_0222b9d8(s32 arg0) {
    func_ov098_0222cdc4(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ec18;
    func_ov098_0222b7d0(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    func_020a2a3c(arg0 + 0x90, 0, 0);
    return arg0;
}
