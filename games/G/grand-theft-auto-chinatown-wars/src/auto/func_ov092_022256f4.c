/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_02225c54();
void func_020a2a3c();
void func_ov092_02225730();
void func_020a14b8();
extern M2C_UNK data_ov092_02226748;

s32 func_ov092_022256f4(s32 arg0) {
    func_ov092_02225c54(arg0);
    *(M2C_UNK *) arg0 = &data_ov092_02226748;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov092_02225730(arg0 + 0x40);
    func_020a14b8(arg0 + 0x90);
    return arg0;
}
