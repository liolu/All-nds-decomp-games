/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02011a50();                       /* extern */
s32 func_0205a024();                                /* extern */

s32 *func_02011048(s32 *arg0) {
    *arg0 = func_0205a024() + 0x118;
    func_02011a50(arg0);
    return arg0;
}
