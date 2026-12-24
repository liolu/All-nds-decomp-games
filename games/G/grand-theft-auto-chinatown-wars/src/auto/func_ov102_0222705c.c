/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_020a14b8();
void func_ov102_022270a0();
void func_ov102_022270dc();
void func_ov102_02227118();
extern M2C_UNK data_ov102_02228870;

s32 func_ov102_0222705c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov102_02228870;
    func_02001c44(arg0 + 0x20);
    func_020a14b8(arg0 + 0x2C);
    func_020a14b8(arg0 + 0x34);
    func_ov102_022270a0(arg0 + 0x3C);
    func_ov102_022270dc(arg0 + 0x5C);
    func_ov102_02227118(arg0 + 0x7C);
    return arg0;
}
