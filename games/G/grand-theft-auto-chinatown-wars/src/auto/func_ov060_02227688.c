/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov060_022276f4();
void func_ov060_022277bc();
void func_ov060_02227814();
void func_020aa740();
void func_020a14b8();
void func_ov060_02227994();
void func_ov060_02227e4c();
void func_ov060_02227f38();
extern M2C_UNK data_ov060_0222959c;

s32 func_ov060_02227688(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov060_0222959c;
    func_ov060_022276f4(arg0 + 0x1C);
    func_ov060_022277bc(arg0 + 0xAC);
    func_ov060_02227814(arg0 + 0xFC);
    func_020aa740(arg0 + 0x1F8);
    func_020a14b8(arg0 + 0x204);
    func_020a14b8(arg0 + 0x20C);
    func_ov060_02227994(arg0 + 0x21C);
    func_ov060_02227e4c(arg0 + 0x1034);
    func_ov060_02227f38(arg0 + 0x1130);
    return arg0;
}
