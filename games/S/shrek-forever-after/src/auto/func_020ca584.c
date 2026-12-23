/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ca2e0();                       /* extern */
M2C_UNK func_020cabd8();                       /* extern */

void func_020ca584(s32 *arg0) {
    s32 sp0;

    func_020cabd8(&sp0);
    func_020ca2e0(arg0);
    *arg0 = sp0;
}
