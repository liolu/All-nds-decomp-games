/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ffac();                   /* extern */
extern M2C_UNK data_0217be40;

void func_020124f0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2A68) = arg1;
    func_0200ffac(&data_0217be40);
}
