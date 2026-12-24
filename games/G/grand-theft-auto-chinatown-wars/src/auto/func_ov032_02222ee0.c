/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov032_02222efc();
extern M2C_UNK data_ov032_02223904;

s32 func_ov032_02222ee0(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov032_02223904;
    func_ov032_02222efc(arg0 + 0x1C);
    return arg0;
}
