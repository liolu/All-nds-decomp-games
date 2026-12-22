/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02021ae8();             /* extern */
M2C_UNK func_02023d6c();    /* extern */

void func_02021a78(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xF80) != 6) {
        return;
    }
    func_02023d6c(arg0, 1, 0xA);
    M2C_FIELD(arg0, s32 *, 0xF80) = 7;
    if (arg1 == 0) {
        func_02021ae8(arg0, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x3115) = arg1;
}
