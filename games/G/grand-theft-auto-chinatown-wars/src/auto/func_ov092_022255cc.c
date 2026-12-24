/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_022255e8();
void func_ov092_02225608();
extern M2C_UNK data_ov092_02226614;

s32 func_ov092_022255cc(s32 arg0) {
    func_ov092_022255e8(arg0);
    *(M2C_UNK *) arg0 = &data_ov092_02226614;
    func_ov092_02225608(arg0 + 8);
    return arg0;
}
