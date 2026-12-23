/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202a788();                       /* extern */
s32 func_0205a024();                                /* extern */

s32 *func_02029f94(s32 *arg0) {
    *arg0 = func_0205a024() + 0x118;
    func_0202a788(arg0);
    return arg0;
}
