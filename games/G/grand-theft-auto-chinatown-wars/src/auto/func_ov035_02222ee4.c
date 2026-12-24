/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov035_02222f00();
extern M2C_UNK data_ov035_02223920;

s32 func_ov035_02222ee4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov035_02223920;
    func_ov035_02222f00(arg0 + 0x1C);
    return arg0;
}
