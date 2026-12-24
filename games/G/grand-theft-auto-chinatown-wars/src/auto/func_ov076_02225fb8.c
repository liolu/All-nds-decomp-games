/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov076_02226858();
void func_020a2a3c();
void func_ov076_02225fec();
extern M2C_UNK data_ov076_0222724c;

s32 func_ov076_02225fb8(s32 arg0) {
    func_ov076_02226858(arg0);
    *(M2C_UNK *) arg0 = &data_ov076_0222724c;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov076_02225fec(arg0 + 0x40);
    return arg0;
}
