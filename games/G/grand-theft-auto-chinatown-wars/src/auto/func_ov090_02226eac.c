/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov090_02226ed0();
extern M2C_UNK data_ov090_02227f70;

s32 func_ov090_02226eac(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov090_02227f70;
    func_020a297c(arg0 + 0x1C);
    func_ov090_02226ed0(arg0 + 0x24);
    return arg0;
}
