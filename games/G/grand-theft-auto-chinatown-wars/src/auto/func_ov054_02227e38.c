/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020aa740();
void func_ov054_02227ec0();
void func_ov054_02227f2c();
void func_ov054_02228118();
void func_ov054_02228168();
void func_ov054_02228188();
void func_020b8d1c();
void func_020a14b8();
void func_020a2a28();
extern M2C_UNK data_ov054_02229354;

s32 func_ov054_02227e38(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov054_02229354;
    func_020aa740(arg0 + 0x1C);
    func_ov054_02227ec0(arg0 + 0x28);
    func_ov054_02227f2c(arg0 + 0x6C);
    func_ov054_02228118(arg0 + 0x204);
    func_ov054_02228168(arg0 + 0x250);
    func_ov054_02228188(arg0 + 0x26C);
    func_020b8d1c(arg0 + 0x384);
    func_020b8d1c(arg0 + 0x38C);
    func_020b8d1c(arg0 + 0x394);
    func_020a14b8(arg0 + 0x39C);
    func_020a14b8(arg0 + 0x3A4);
    func_020a2a28(arg0 + 0x3AC);
    return arg0;
}
