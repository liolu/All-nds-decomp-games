/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov064_02225054();
void func_ov064_02225074();
extern M2C_UNK data_ov064_022264e8;

s32 func_ov064_02225038(s32 arg0) {
    func_ov064_02225054(arg0);
    *(M2C_UNK *) arg0 = &data_ov064_022264e8;
    func_ov064_02225074(arg0 + 8);
    return arg0;
}
