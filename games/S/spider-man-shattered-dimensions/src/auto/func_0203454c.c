/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202be10();                       /* extern */
M2C_UNK func_0202beec();                  /* extern */

void func_0203454c(s32 arg0, s32 *arg1) {
    s32 sp0;

    sp0   = *arg1;
    *arg1 = 0x80000000;
    func_0202beec(arg0 + 0x5C, &sp0);
    func_0202be10(&sp0);
}
