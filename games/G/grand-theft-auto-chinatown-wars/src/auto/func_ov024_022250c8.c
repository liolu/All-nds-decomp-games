/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov024_022250e4();
extern M2C_UNK data_ov024_022267e0;

s32 func_ov024_022250c8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov024_022267e0;
    func_ov024_022250e4(arg0 + 0x20);
    return arg0;
}
