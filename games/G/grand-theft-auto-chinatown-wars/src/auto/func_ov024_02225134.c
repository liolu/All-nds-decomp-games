/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov024_02225150();
extern M2C_UNK data_ov024_02226770;

s32 func_ov024_02225134(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov024_02226770;
    func_ov024_02225150(arg0 + 0x1C);
    return arg0;
}
