/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov050_02229278();
void func_02001c44();
void func_ov050_02220d04();
void func_020a2a3c();
extern M2C_UNK data_ov050_0222c260;

s32 func_ov050_02229238(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222c260;
    func_020a297c(arg0 + 0x1C);
    func_ov050_02229278(arg0 + 0x24);
    func_02001c44(arg0 + 0x30);
    func_ov050_02220d04(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
