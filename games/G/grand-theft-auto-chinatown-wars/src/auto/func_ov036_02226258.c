/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov036_0222628c();
void func_020b8d1c();
extern M2C_UNK data_ov036_02227d00;

s32 func_ov036_02226258(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov036_02227d00;
    func_ov036_0222628c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x614);
    func_020b8d1c(arg0 + 0x61C);
    return arg0;
}
