/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov043_02226898();
void func_ov043_022268e8();
void func_ov043_022269dc();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
void func_020a14b8();
void func_020aa740();
extern M2C_UNK data_ov043_022278c0;

s32 func_ov043_02226824(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov043_022278c0;
    func_ov043_02226898(arg0 + 0x1C);
    func_ov043_022268e8(arg0 + 0x6C);
    func_ov043_022269dc(arg0 + 0x110);
    func_020a297c(arg0 + 0x294);
    func_020a2a28(arg0 + 0x29C);
    func_020b8d1c(arg0 + 0x2A4);
    func_020a2a28(arg0 + 0x2AC);
    func_020a14b8(arg0 + 0x2B4);
    func_020aa740(arg0 + 0x2BC);
    func_020aa740(arg0 + 0x2C8);
    return arg0;
}
