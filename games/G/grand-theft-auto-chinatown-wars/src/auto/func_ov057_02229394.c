/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov057_022293d0();
void func_020a14b8();
void func_020a2a28();
void func_ov057_02229450();
extern M2C_UNK data_ov057_0222afc8;

s32 func_ov057_02229394(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222afc8;
    func_ov057_022293d0(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x144);
    func_020a2a28(arg0 + 0x14C);
    func_ov057_02229450(arg0 + 0x154);
    return arg0;
}
