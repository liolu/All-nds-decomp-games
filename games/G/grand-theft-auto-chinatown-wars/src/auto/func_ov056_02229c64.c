/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov056_02229c8c();
void func_020b8d1c();
extern M2C_UNK data_ov056_0222c178;

s32 func_ov056_02229c64(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c178;
    func_ov056_02229c8c(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x110);
    return arg0;
}
