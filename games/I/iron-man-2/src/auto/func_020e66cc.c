/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020097b4();          /* extern */

void func_020e66cc(void *arg0) {
    func_020097b4(arg0 + 0x20, 0, 0x14, 8);
    M2C_FIELD(arg0, s32 *, 0x20) = 3;
    M2C_FIELD(arg0, s32 *, 0x28) = 2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0xA;
}
