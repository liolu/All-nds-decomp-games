/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov020_02225828();
void func_ov020_02225848();
extern M2C_UNK data_ov020_02227a20;

s32 func_ov020_0222580c(s32 arg0) {
    func_ov020_02225828(arg0);
    *(M2C_UNK *) arg0 = &data_ov020_02227a20;
    func_ov020_02225848(arg0 + 8);
    return arg0;
}
