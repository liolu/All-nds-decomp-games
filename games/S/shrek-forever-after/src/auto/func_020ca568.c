/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ca2e0();                       /* extern */
M2C_UNK func_020caac0();                       /* extern */

void func_020ca568(s32 *arg0) {
    s32 sp0;

    func_020caac0(&sp0);
    func_020ca2e0(arg0);
    *arg0 = sp0;
}
