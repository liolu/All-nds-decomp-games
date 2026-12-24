/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020aa740();
void func_020a297c();
void func_02001c44();
void func_020a2a28();
extern M2C_UNK data_ov056_0222c1e8;

s32 func_ov056_02229e08(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c1e8;
    func_020a14b8(arg0 + 0x1C);
    func_020aa740(arg0 + 0x34);
    func_020aa740(arg0 + 0x40);
    func_020a297c(arg0 + 0x4C);
    func_020a297c(arg0 + 0x54);
    func_02001c44(arg0 + 0x5C);
    func_02001c44(arg0 + 0x68);
    func_020a2a28(arg0 + 0x74);
    return arg0;
}
