/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02228a64();
void func_ov050_02228a84();
extern M2C_UNK data_ov050_0222bcb4;

s32 func_ov050_02228a48(s32 arg0) {
    func_ov050_02228a64(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bcb4;
    func_ov050_02228a84(arg0 + 8);
    return arg0;
}
