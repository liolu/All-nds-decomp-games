/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov107_0222ab88();
void func_ov107_0222aba8();
extern M2C_UNK data_ov107_0222ccd4;

s32 func_ov107_0222ab6c(s32 arg0) {
    func_ov107_0222ab88(arg0);
    *(M2C_UNK *) arg0 = &data_ov107_0222ccd4;
    func_ov107_0222aba8(arg0 + 8);
    return arg0;
}
