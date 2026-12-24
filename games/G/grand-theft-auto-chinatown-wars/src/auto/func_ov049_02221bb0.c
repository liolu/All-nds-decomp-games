/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov049_02221bcc();
void func_ov049_02221bec();
extern M2C_UNK data_ov049_02222484;

s32 func_ov049_02221bb0(s32 arg0) {
    func_ov049_02221bcc(arg0);
    *(M2C_UNK *) arg0 = &data_ov049_02222484;
    func_ov049_02221bec(arg0 + 8);
    return arg0;
}
