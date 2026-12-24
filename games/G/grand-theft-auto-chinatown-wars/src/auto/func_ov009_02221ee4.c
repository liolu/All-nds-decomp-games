/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_ov009_02221f00();
extern M2C_UNK data_ov009_02223ce0;

s32 func_ov009_02221ee4(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223ce0;
    func_ov009_02221f00(arg0 + 0x1C);
    return arg0;
}
