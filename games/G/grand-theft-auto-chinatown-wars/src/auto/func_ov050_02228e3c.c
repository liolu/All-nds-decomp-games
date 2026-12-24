/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
extern M2C_UNK data_ov050_0222be70;

s32 func_ov050_02228e3c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222be70;
    func_020a2a28(arg0 + 0x1C);
    return arg0;
}
