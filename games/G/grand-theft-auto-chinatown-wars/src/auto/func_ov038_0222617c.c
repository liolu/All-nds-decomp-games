/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov038_022261b0();
void func_020b8d1c();
extern M2C_UNK data_ov038_02227a80;

s32 func_ov038_0222617c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov038_02227a80;
    func_ov038_022261b0(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x614);
    func_020b8d1c(arg0 + 0x61C);
    return arg0;
}
