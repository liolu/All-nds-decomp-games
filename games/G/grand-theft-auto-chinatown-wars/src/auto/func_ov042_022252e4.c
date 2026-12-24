/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov042_02225300();
void func_ov042_02225320();
extern M2C_UNK data_ov042_02226238;

s32 func_ov042_022252e4(s32 arg0) {
    func_ov042_02225300(arg0);
    *(M2C_UNK *) arg0 = &data_ov042_02226238;
    func_ov042_02225320(arg0 + 8);
    return arg0;
}
