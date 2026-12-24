/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_02229674();
void func_ov086_02228c9c();
void func_020a2a3c();
extern M2C_UNK data_ov086_0222a6f0;

s32 func_ov086_0222912c(s32 arg0) {
    func_ov086_02229674(arg0);
    *(M2C_UNK *) arg0 = &data_ov086_0222a6f0;
    func_ov086_02228c9c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
