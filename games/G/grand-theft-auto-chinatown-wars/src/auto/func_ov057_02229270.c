/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov057_022292ac();
void func_ov057_022292e8();
void func_ov057_02229324();
void func_020b8d1c();
extern M2C_UNK data_ov057_0222b0a8;

s32 func_ov057_02229270(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222b0a8;
    func_ov057_022292ac(arg0 + 0x20);
    func_ov057_022292e8(arg0 + 0x30);
    func_ov057_02229324(arg0 + 0x60);
    func_020b8d1c(arg0 + 0x70);
    func_020b8d1c(arg0 + 0x78);
    return arg0;
}
