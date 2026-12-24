/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_022132b0();
extern M2C_UNK data_ov000_02217ba0;

s32 func_ov000_02213294(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217ba0;
    func_ov000_022132b0(arg0 + 0x54);
    return arg0;
}
