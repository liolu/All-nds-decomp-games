/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov090_02226ca0();
void func_ov090_02226cc0();
extern M2C_UNK data_ov090_02227f00;

s32 func_ov090_02226c84(s32 arg0) {
    func_ov090_02226ca0(arg0);
    *(M2C_UNK *) arg0 = &data_ov090_02227f00;
    func_ov090_02226cc0(arg0 + 8);
    return arg0;
}
