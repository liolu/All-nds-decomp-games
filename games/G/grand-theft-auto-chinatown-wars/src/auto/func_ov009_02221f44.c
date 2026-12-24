/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */

void *func_ov009_02221f44(void *arg0) {
    func_02001c44(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return arg0;
}
