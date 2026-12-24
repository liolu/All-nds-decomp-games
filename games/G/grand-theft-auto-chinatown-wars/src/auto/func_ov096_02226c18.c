/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov096_02226c34();
void func_ov096_02226c54();
extern M2C_UNK data_ov096_0222828c;

s32 func_ov096_02226c18(s32 arg0) {
    func_ov096_02226c34(arg0);
    *(M2C_UNK *) arg0 = &data_ov096_0222828c;
    func_ov096_02226c54(arg0 + 8);
    return arg0;
}
