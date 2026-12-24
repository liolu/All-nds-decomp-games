/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222bf80();
void func_020a297c();
extern M2C_UNK data_ov083_0222e278;

s32 func_ov083_0222bf58(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e278;
    func_ov083_0222bf80(arg0 + 0x1C);
    func_020a297c(arg0 + 0x230);
    return arg0;
}
