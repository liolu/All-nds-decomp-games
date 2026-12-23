/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203f488();                      /* extern */
s32 func_02150550();                                /* extern */

void *func_02150520(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_02150550();
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    func_0203f488(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0xE;
    return arg0;
}
