/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov009_02221898();
void func_020b8d1c();
void func_ov009_02221d8c();
extern M2C_UNK data_ov009_02223f20;

s32 func_ov009_02221d68(s32 arg0) {
    func_ov009_02221898(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223f20;
    func_020b8d1c(arg0 + 0x1C);
    func_ov009_02221d8c(arg0 + 0x24);
    return arg0;
}
