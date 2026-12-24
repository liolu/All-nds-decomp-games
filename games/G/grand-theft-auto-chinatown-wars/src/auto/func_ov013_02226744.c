/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                         /* extern */

void func_ov013_02226744(void *arg0) {
    func_02016cbc(arg0 + 0x9B8);
    M2C_FIELD(arg0, s32 *, 0x988) = 0;
    M2C_FIELD(arg0, s32 *, 0x98C) = 0;
    M2C_FIELD(arg0, s8 *, 0x990)  = 0;
    M2C_FIELD(arg0, s8 *, 0x991)  = 0;
}
