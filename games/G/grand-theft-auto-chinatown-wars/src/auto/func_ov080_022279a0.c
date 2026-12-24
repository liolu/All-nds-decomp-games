/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov080_022279bc();
void func_ov080_022279dc();
extern M2C_UNK data_ov080_022295d8;

s32 func_ov080_022279a0(s32 arg0) {
    func_ov080_022279bc(arg0);
    *(M2C_UNK *) arg0 = &data_ov080_022295d8;
    func_ov080_022279dc(arg0 + 8);
    return arg0;
}
