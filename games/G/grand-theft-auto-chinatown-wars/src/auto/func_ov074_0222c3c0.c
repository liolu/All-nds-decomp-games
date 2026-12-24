/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov074_0222c3dc();
void func_ov074_0222c3fc();
extern M2C_UNK data_ov074_0222f080;

s32 func_ov074_0222c3c0(s32 arg0) {
    func_ov074_0222c3dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f080;
    func_ov074_0222c3fc(arg0 + 8);
    return arg0;
}
