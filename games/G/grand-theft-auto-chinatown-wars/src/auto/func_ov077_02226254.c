/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov077_02226284();
void func_ov077_022262e8();
void func_020a2a3c();
extern M2C_UNK data_ov077_022273b4;

s32 func_ov077_02226254(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov077_022273b4;
    func_ov077_02226284(arg0 + 0x24);
    func_ov077_022262e8(arg0 + 0x6C);
    func_020a2a3c(arg0 + 0xD8, 0, 0);
    return arg0;
}
