/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov093_02228320();
void func_ov093_02228340();
extern M2C_UNK data_ov093_0222a8ac;

s32 func_ov093_02228304(s32 arg0) {
    func_ov093_02228320(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222a8ac;
    func_ov093_02228340(arg0 + 8);
    return arg0;
}
