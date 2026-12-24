/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
void func_020b5a6c();
extern M2C_UNK data_ov014_02227ef8;

s32 func_ov014_02226480(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov014_02227ef8;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020b5a6c(arg0 + 0x2C);
    return arg0;
}
