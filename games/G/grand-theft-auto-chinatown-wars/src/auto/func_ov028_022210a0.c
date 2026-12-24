/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov028_022210bc();
extern M2C_UNK data_ov028_022214a0;

s32 func_ov028_022210a0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov028_022214a0;
    func_ov028_022210bc(arg0 + 0x24);
    return arg0;
}
