/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov084_02224c14();
extern M2C_UNK data_ov084_02226364;

s32 func_ov084_02224bf8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov084_02226364;
    func_ov084_02224c14(arg0 + 0x1C);
    return arg0;
}
