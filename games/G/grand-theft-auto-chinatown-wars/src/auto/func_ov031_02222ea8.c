/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov031_02222ec4();
void func_ov031_02222ee4();
extern M2C_UNK data_ov031_022238ec;

s32 func_ov031_02222ea8(s32 arg0) {
    func_ov031_02222ec4(arg0);
    *(M2C_UNK *) arg0 = &data_ov031_022238ec;
    func_ov031_02222ee4(arg0 + 8);
    return arg0;
}
