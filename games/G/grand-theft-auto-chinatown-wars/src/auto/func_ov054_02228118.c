/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov054_022284e4();
void func_020a297c();
void func_020a2a3c();
extern M2C_UNK data_ov054_022292e4;

s32 func_ov054_02228118(s32 arg0) {
    func_ov054_022284e4(arg0);
    *(M2C_UNK *) arg0 = &data_ov054_022292e4;
    func_020a297c(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
