/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov091_02226aa0();
void func_020a2a3c();
void func_020a297c();
void func_020a2a28();
extern M2C_UNK data_ov091_022279e0;

s32 func_ov091_022264d0(s32 arg0) {
    func_ov091_02226aa0(arg0);
    *(M2C_UNK *) arg0 = &data_ov091_022279e0;
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    func_020a297c(arg0 + 0x44);
    func_020a297c(arg0 + 0x4C);
    func_020a2a28(arg0 + 0x54);
    return arg0;
}
