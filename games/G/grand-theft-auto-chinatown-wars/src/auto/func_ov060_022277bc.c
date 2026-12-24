/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov060_02228464();
void func_020a2a3c();
void func_020a297c();
extern M2C_UNK data_ov060_022293dc;

s32 func_ov060_022277bc(s32 arg0) {
    func_ov060_02228464(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_022293dc;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a297c(arg0 + 0x48);
    return arg0;
}
