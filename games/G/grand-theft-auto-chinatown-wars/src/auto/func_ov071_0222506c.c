/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov071_02225814();
void func_020a2a3c();
void func_ov071_022250a0();
extern M2C_UNK data_ov071_02227194;

s32 func_ov071_0222506c(s32 arg0) {
    func_ov071_02225814(arg0);
    *(M2C_UNK *) arg0 = &data_ov071_02227194;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov071_022250a0(arg0 + 0x40);
    return arg0;
}
