/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov068_0222b390();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov068_0222c620;

s32 func_ov068_0222a790(s32 arg0) {
    func_ov068_0222b390(arg0);
    *(M2C_UNK *) arg0 = &data_ov068_0222c620;
    func_020a297c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
