/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov093_02229114();
void func_020a2a3c();
void func_ov093_02228410();
extern M2C_UNK data_ov093_0222aaf8;

s32 func_ov093_022283dc(s32 arg0) {
    func_ov093_02229114(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222aaf8;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_ov093_02228410(arg0 + 0x40);
    return arg0;
}
