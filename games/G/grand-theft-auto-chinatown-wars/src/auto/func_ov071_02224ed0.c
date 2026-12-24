/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov071_02224eec();
void func_ov071_02224f0c();
extern M2C_UNK data_ov071_02226f10;

s32 func_ov071_02224ed0(s32 arg0) {
    func_ov071_02224eec(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_02226f10;
    func_ov071_02224f0c(arg0 + 8);
    return arg0;
}
