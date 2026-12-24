/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov088_022211dc();
extern M2C_UNK data_ov088_0222b1a4;

s32 func_ov088_02229294(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222b1a4;
    func_ov088_022211dc(arg0 + 0x1C);
    return arg0;
}
