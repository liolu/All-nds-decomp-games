/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov057_02229160();
void func_ov057_0222917c();
void func_ov057_022291b8();
void func_020a2a3c();
extern M2C_UNK data_ov057_0222b038;

s32 func_ov057_02229128(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222b038;
    func_ov057_02229160(arg0 + 0x1c);
    func_ov057_0222917c(arg0 + 0x2c);
    func_ov057_022291b8(arg0 + 0x5c);
    func_020a2a3c(arg0 + 0x60, 0, 0);
    return arg0;
}
