/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov091_02226144();
void func_ov091_02226164();
extern M2C_UNK data_ov091_022277e8;

s32 func_ov091_02226128(s32 arg0) {
    func_ov091_02226144(arg0);
    *(M2C_UNK *) arg0 = &data_ov091_022277e8;
    func_ov091_02226164(arg0 + 8);
    return arg0;
}
