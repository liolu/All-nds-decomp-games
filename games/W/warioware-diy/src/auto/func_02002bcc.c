/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff813c();                            /* extern */

void *func_02002bcc(void *arg0) {
    func_01ff813c();
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}
