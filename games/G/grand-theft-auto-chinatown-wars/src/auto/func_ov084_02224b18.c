/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov084_02224b34();
void func_ov084_02224b54();
extern M2C_UNK data_ov084_022260e0;

s32 func_ov084_02224b18(s32 arg0) {
    func_ov084_02224b34(arg0);
    *(M2C_UNK *) arg0 = &data_ov084_022260e0;
    func_ov084_02224b54(arg0 + 8);
    return arg0;
}
