/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6a8c();
void func_020aa740();
extern M2C_UNK data_02162514;

s32 func_ov003_02220d54(s32 arg0) {
    func_020a6a8c(arg0);
    *(M2C_UNK *) arg0 = &data_02162514;
    func_020aa740(arg0 + 8);
    return arg0;
}
