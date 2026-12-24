/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov079_02223cc8();
void func_ov079_02223ce8();
extern M2C_UNK data_ov079_02224b20;

s32 func_ov079_02223cac(s32 arg0) {
    func_ov079_02223cc8(arg0);
    *(M2C_UNK *) arg0 = &data_ov079_02224b20;
    func_ov079_02223ce8(arg0 + 8);
    return arg0;
}
