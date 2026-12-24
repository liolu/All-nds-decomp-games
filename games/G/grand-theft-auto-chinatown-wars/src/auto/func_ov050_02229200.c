/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov050_02229864();
void func_020a2a3c();
void func_ov050_02229238();
void func_020a14b8();
void func_020a2a28();
extern M2C_UNK data_ov050_0222c030;

s32 func_ov050_02229200(s32 arg0) {
    func_ov050_02229864(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222c030;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov050_02229238(arg0 + 0x40);
    func_020a14b8(arg0 + 0x90);
    func_020a2a28(arg0 + 0x98);
    return arg0;
}
