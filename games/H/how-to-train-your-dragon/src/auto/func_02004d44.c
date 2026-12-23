/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020480ac();                      /* extern */

void *func_02004d44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_020480ac(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    return arg0;
}
