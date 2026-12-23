/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020844ac();            /* extern */

s32 *func_020840f0(s32 *arg0, void *arg1) {
    M2C_UNK sp0;

    func_020844ac(arg0, &sp0);
    *arg0 = M2C_FIELD(arg1, s32 *, 4);
    return arg0;
}
