/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
extern M2C_UNK data_ov019_022250f4;

s32 func_ov019_02224090(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov019_022250f4;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020a2a3c(arg0 + 0x2C, 0, 0);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    return arg0;
}
