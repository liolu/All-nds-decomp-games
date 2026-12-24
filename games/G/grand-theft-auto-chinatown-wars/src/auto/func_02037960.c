/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02030410();                       /* extern */

void func_02037960(s32 *arg0, void *arg1) {
    s32 sp0;

    if (*M2C_FIELD(arg1, s32 **, 0x19C) != 0) {
        *arg0 = 0x28000;
        return;
    }
    func_02030410(&sp0);
    *arg0 = sp0;
}
