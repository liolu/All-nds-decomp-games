/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02211f24();
extern M2C_UNK data_ov000_02217938;

s32 func_ov000_02212c10(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_02217938;
    func_ov000_02211f24(arg0 + 0x1C);
    return arg0;
}
