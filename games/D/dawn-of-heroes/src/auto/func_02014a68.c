/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */

void *func_02014a68(void *arg0) {
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x10));
    func_02001b70(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x18));
    return arg0;
}
