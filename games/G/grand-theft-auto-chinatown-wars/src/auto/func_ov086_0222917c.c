/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_02229674();
void func_020a2a3c();
extern M2C_UNK data_ov086_0222a6b8;

s32 func_ov086_0222917c(s32 arg0) {
    func_ov086_02229674(arg0);
    *(M2C_UNK *) arg0 = &data_ov086_0222a6b8;
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    return arg0;
}
