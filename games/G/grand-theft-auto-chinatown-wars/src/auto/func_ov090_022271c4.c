/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
extern M2C_UNK data_ov090_02228168;

s32 func_ov090_022271c4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov090_02228168;
    func_020a2a28(arg0 + 0x1C);
    return arg0;
}
