/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a6ac4();
void func_ov068_0222afec();
void func_ov068_0222b028();
void func_020a2a3c();
void func_020aa740();
void func_ov068_0222b02c();
void func_ov068_0222b04c();
extern M2C_UNK data_ov068_0222c3f0;

s32 func_ov068_0222af94(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov068_0222c3f0;
    func_020a6ac4(arg0 + 0x1C);
    func_ov068_0222afec(arg0 + 0x24);
    func_ov068_0222b028(arg0 + 0x4C);
    func_020a2a3c(arg0 + 0x6C, 0, 0);
    func_020aa740(arg0 + 0x74);
    func_ov068_0222b02c(arg0 + 0x84);
    func_020aa740(arg0 + 0xA4);
    func_ov068_0222b04c(arg0 + 0xB0);
    return arg0;
}
