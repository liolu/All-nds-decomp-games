/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
extern M2C_UNK data_ov032_02223974;

s32 func_ov032_02223000(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov032_02223974;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    return arg0;
}
