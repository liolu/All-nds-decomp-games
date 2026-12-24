/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020b8d1c();
void func_ov077_0222609c();
void func_020aa740();
extern M2C_UNK data_ov077_022275e4;

s32 func_ov077_02226068(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov077_022275e4;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_ov077_0222609c(arg0 + 0x2C);
    func_020aa740(arg0 + 0x3C);
    return arg0;
}
