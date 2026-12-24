/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016380();                   /* extern */
extern M2C_UNK data_021842bc;

void func_020fd6d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_02016380(&data_021842bc);
}
