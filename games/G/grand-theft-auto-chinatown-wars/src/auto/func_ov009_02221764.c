/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221780();
void func_ov009_022217a0();
extern M2C_UNK data_ov009_02223958;

s32 func_ov009_02221764(s32 arg0) {
    func_ov009_02221780(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223958;
    func_ov009_022217a0(arg0 + 8);
    return arg0;
}
