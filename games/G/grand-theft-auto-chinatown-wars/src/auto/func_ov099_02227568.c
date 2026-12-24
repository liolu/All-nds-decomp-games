/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov099_02227584();
void func_ov099_022275a4();
extern M2C_UNK data_ov099_02228674;

s32 func_ov099_02227568(s32 arg0) {
    func_ov099_02227584(arg0);
    *(M2C_UNK *) arg0 = &data_ov099_02228674;
    func_ov099_022275a4(arg0 + 8);
    return arg0;
}
