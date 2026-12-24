/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_020a2a3c();
void func_ov050_02220d04();
extern M2C_UNK data_ov050_0222bf50;

s32 func_ov050_02228c40(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bf50;
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_ov050_02220d04(arg0 + 0x58);
    func_ov050_02220d04(arg0 + 0x68);
    return arg0;
}
