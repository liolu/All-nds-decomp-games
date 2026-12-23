/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201c134();                            /* extern */
s32 func_0201c218();                          /* extern */

void func_0201c08c(void *arg0, s32 arg1) {
    func_0201c134();
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_0201c218(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
