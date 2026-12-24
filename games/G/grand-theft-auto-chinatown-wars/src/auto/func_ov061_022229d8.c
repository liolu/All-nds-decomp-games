/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov061_022229f4();
void func_ov061_02222a14();
extern M2C_UNK data_ov061_02223768;

s32 func_ov061_022229d8(s32 arg0) {
    func_ov061_022229f4(arg0);
    *(M2C_UNK *) arg0 = &data_ov061_02223768;
    func_ov061_02222a14(arg0 + 8);
    return arg0;
}
