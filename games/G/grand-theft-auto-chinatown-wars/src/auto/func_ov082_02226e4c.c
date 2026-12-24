/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov082_02226e68();
void func_ov082_02226e88();
extern M2C_UNK data_ov082_02228694;

s32 func_ov082_02226e4c(s32 arg0) {
    func_ov082_02226e68(arg0);
    *(M2C_UNK *) arg0 = &data_ov082_02228694;
    func_ov082_02226e88(arg0 + 8);
    return arg0;
}
