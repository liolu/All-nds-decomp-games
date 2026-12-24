/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
extern M2C_UNK data_ov039_02227720;

s32 func_ov039_022261fc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov039_02227720;
    func_020a2a28(arg0 + 0x1C);
    return arg0;
}
