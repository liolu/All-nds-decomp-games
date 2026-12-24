/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov088_02228c80();
void func_ov088_02228ca0();
extern M2C_UNK data_ov088_0222af3c;

s32 func_ov088_02228c64(s32 arg0) {
    func_ov088_02228c80(arg0);
    *(M2C_UNK *) arg0 = &data_ov088_0222af3c;
    func_ov088_02228ca0(arg0 + 8);
    return arg0;
}
