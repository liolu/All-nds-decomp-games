/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov051_0222b904();
void func_ov051_0222b924();
extern M2C_UNK data_ov051_0222e980;

s32 func_ov051_0222b8e8(s32 arg0) {
    func_ov051_0222b904(arg0);
    *(M2C_UNK *) arg0 = &data_ov051_0222e980;
    func_ov051_0222b924(arg0 + 8);
    return arg0;
}
