/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov100_02227ad0();
void func_ov100_02227af0();
extern M2C_UNK data_ov100_02229314;

s32 func_ov100_02227ab4(s32 arg0) {
    func_ov100_02227ad0(arg0);
    *(M2C_UNK *) arg0 = &data_ov100_02229314;
    func_ov100_02227af0(arg0 + 8);
    return arg0;
}
