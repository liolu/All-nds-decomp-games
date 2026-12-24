/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov095_02227798();
void func_ov095_022277b8();
extern M2C_UNK data_ov095_022290bc;

s32 func_ov095_0222777c(s32 arg0) {
    func_ov095_02227798(arg0);
    *(M2C_UNK *) arg0 = &data_ov095_022290bc;
    func_ov095_022277b8(arg0 + 8);
    return arg0;
}
