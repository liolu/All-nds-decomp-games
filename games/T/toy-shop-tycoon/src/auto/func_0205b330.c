/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201f2c0();                            /* extern */
M2C_UNK func_0203460c();                      /* extern */

void *func_0205b330(void *arg0, s8 arg1) {
    func_0201f2c0();
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
    func_0203460c(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
