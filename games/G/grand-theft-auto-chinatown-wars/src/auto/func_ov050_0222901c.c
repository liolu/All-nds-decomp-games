/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov050_02229070();
void func_ov050_022290ac();
void func_020b8d1c();
void func_020a14b8();
extern M2C_UNK data_ov050_0222bd58;

s32 func_ov050_0222901c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov050_0222bd58;
    func_ov050_02229070(arg0 + 0x1C);
    func_ov050_022290ac(arg0 + 0x34);
    func_020b8d1c(arg0 + 0x4C);
    func_020b8d1c(arg0 + 0x54);
    func_020a14b8(arg0 + 0x5C);
    func_020a14b8(arg0 + 0x64);
    func_020a14b8(arg0 + 0x6C);
    func_020a14b8(arg0 + 0x74);
    return arg0;
}
