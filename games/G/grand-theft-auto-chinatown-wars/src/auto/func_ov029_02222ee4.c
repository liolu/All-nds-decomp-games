/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov029_02222f00();
extern M2C_UNK data_ov029_022238c4;

s32 func_ov029_02222ee4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov029_022238c4;
    func_ov029_02222f00(arg0 + 0x1C);
    return arg0;
}
