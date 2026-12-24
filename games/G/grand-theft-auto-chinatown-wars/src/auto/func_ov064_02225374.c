/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov064_02225944();
void func_ov064_022253a8();
void func_020a2a3c();
extern M2C_UNK data_ov064_022266a8;

s32 func_ov064_02225374(s32 arg0) {
    func_ov064_02225944(arg0);
    *(M2C_UNK *) arg0 = &data_ov064_022266a8;
    func_ov064_022253a8(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x88, 0, 0);
    return arg0;
}
