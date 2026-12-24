/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov061_02220c50();
extern M2C_UNK data_ov061_022238f0;

s32 func_ov061_02222d8c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov061_022238f0;
    func_ov061_02220c50(arg0 + 0x1C);
    return arg0;
}
