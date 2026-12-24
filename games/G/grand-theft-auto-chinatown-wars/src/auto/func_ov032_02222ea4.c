/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov032_02222ec0();
void func_ov032_02222ee0();
extern M2C_UNK data_ov032_022238cc;

s32 func_ov032_02222ea4(s32 arg0) {
    func_ov032_02222ec0(arg0);
    *(M2C_UNK *) arg0 = &data_ov032_022238cc;
    func_ov032_02222ee0(arg0 + 8);
    return arg0;
}
