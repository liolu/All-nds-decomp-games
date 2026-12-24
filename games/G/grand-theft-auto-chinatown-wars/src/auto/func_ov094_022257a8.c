/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov094_02225a98();
void func_020a14b8();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov094_02226770;

s32 func_ov094_022257a8(s32 arg0) {
    func_ov094_02225a98(arg0);
    *(M2C_UNK *) arg0 = &data_ov094_02226770;
    func_020a14b8(arg0 + 0x38);
    func_020a297c(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x4C, 0, 0);
    return arg0;
}
