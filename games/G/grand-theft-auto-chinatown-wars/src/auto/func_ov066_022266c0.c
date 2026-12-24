/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov066_022266dc();
void func_ov066_022266fc();
extern M2C_UNK data_ov066_02227d9c;

s32 func_ov066_022266c0(s32 arg0) {
    func_ov066_022266dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov066_02227d9c;
    func_ov066_022266fc(arg0 + 8);
    return arg0;
}
