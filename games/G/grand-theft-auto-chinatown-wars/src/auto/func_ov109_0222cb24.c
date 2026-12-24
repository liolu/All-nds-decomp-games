/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov109_0222cb40();
void func_ov109_0222cb60();
extern M2C_UNK data_ov109_0222f668;

s32 func_ov109_0222cb24(s32 arg0) {
    func_ov109_0222cb40(arg0);
    *(M2C_UNK *) arg0 = &data_ov109_0222f668;
    func_ov109_0222cb60(arg0 + 8);
    return arg0;
}
