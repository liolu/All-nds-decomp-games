/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov073_0222f320();
void func_020a2a3c();
extern M2C_UNK data_ov073_02231838;

s32 func_ov073_0222f2e8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231838;
    func_ov073_0222f320(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x17C, 0, 0);
    func_020a2a3c(arg0 + 0x184, 0, 0);
    return arg0;
}
