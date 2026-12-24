/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov037_02226118();
void func_ov037_02226138();
extern M2C_UNK data_ov037_022277c8;

s32 func_ov037_022260fc(s32 arg0) {
    func_ov037_02226118(arg0);
    *(M2C_UNK *) arg0 = &data_ov037_022277c8;
    func_ov037_02226138(arg0 + 8);
    return arg0;
}
