/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov072_02223e80();
void func_ov072_02223ebc();
extern M2C_UNK data_ov072_02224b20;

s32 func_ov072_02223e5c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224b20;
    func_ov072_02223e80(arg0 + 0x20);
    func_ov072_02223ebc(arg0 + 0x38);
    return arg0;
}
