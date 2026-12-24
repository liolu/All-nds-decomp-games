/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_022136c0();
void func_ov000_02211f24();
extern M2C_UNK data_ov000_0221728c;

s32 func_ov000_022136a4(s32 arg0) {
    func_ov000_022136c0(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_0221728c;
    func_ov000_02211f24(arg0 + 0x14);
    return arg0;
}
