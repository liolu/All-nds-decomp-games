/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov083_0222c060();
void func_ov083_0222c09c();
void func_ov083_0222c0d8();
void func_ov083_0222c0f4();
void func_020a297c();
extern M2C_UNK data_ov083_0222e240;

s32 func_ov083_0222c024(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov083_0222e240;
    func_ov083_0222c060(arg0 + 0x1C);
    func_ov083_0222c09c(arg0 + 0x2C);
    func_ov083_0222c0d8(arg0 + 0x44);
    func_ov083_0222c0f4(arg0 + 0x5C);
    func_020a297c(arg0 + 0x64);
    return arg0;
}
