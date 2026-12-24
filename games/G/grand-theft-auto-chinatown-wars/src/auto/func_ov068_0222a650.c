/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov068_0222a66c();
void func_ov068_0222a68c();
extern M2C_UNK data_ov068_0222c3b8;

s32 func_ov068_0222a650(s32 arg0) {
    func_ov068_0222a66c(arg0);
    *(M2C_UNK *) arg0 = &data_ov068_0222c3b8;
    func_ov068_0222a68c(arg0 + 8);
    return arg0;
}
