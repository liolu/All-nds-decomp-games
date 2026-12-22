/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_0201ed10();                       /* extern */

void func_02042348(void *arg0) {
    s32 sp0;

    func_0201ed10(&sp0);
    M2C_FIELD(arg0, s32 *, 0x5B0) = sp0;
}
