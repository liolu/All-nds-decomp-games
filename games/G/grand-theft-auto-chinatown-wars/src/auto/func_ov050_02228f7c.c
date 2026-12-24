/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a14b8();
extern M2C_UNK data_ov050_0222bd20;

s32 func_ov050_02228f7c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bd20;
    func_020a2a28(arg0 + 0x20);
    func_020a14b8(arg0 + 0x28);
    return arg0;
}
