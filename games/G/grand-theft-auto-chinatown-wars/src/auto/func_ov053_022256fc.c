/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov053_02225718();
void func_ov053_02225738();
extern M2C_UNK data_ov053_02226acc;

s32 func_ov053_022256fc(s32 arg0) {
    func_ov053_02225718(arg0);
    *(M2C_UNK *) arg0 = &data_ov053_02226acc;
    func_ov053_02225738(arg0 + 8);
    return arg0;
}
