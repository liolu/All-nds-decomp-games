/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov088_02229270();
extern M2C_UNK data_ov088_0222b16c;

s32 func_ov088_02229254(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b16c;
    func_ov088_02229270(arg0 + 0x1C);
    return arg0;
}
