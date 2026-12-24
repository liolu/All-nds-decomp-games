/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov088_0222932c();
void func_020a2a3c();
extern M2C_UNK data_ov088_0222b134;

s32 func_ov088_022292f0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b134;
    func_ov088_0222932c(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x770, 0, 0);
    func_020a2a3c(arg0 + 0x778, 0, 0);
    return arg0;
}
