/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov107_0222b320();
extern M2C_UNK data_ov107_0222d1dc;

s32 func_ov107_0222b734(s32 arg0) {
    func_020af2dc(arg0);
    func_ov107_0222b320(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov107_0222d1dc;
    return arg0;
}
