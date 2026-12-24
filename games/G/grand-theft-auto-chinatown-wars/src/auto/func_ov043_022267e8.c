/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov043_02226804();
void func_ov043_02226824();
extern M2C_UNK data_ov043_02227888;

s32 func_ov043_022267e8(s32 arg0) {
    func_ov043_02226804(arg0);
    *(M2C_UNK *) arg0 = &data_ov043_02227888;
    func_ov043_02226824(arg0 + 8);
    return arg0;
}
