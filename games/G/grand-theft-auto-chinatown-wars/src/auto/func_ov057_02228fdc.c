/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aab48();
void func_ov057_02229014();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov057_0222af90;

s32 func_ov057_02228fdc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222af90;
    func_020aab48(arg0 + 0x20);
    func_ov057_02229014(arg0 + 0x24);
    func_020a14b8(arg0 + 0x68);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    return arg0;
}
