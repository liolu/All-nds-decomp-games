/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov075_02225a50();
void func_020a2a3c();
void func_ov075_02225348();
extern M2C_UNK data_ov075_022268b8;

s32 func_ov075_022255ac(s32 arg0) {
    func_ov075_02225a50(arg0);
    *(M2C_UNK *) arg0 = &data_ov075_022268b8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov075_02225348(arg0 + 0x40);
    return arg0;
}
