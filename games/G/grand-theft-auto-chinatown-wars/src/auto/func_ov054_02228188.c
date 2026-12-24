/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov054_022281b0();
void func_020b8d1c();
extern M2C_UNK data_ov054_02229124;

s32 func_ov054_02228188(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov054_02229124;
    func_ov054_022281b0(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x110);
    return arg0;
}
