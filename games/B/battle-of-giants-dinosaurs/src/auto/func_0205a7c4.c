/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */
M2C_UNK func_0205ae50();                       /* extern */

s32 *func_0205a7c4(s32 *arg0) {
    *arg0 = func_0205a024() + 0x118;
    func_0205ae50(arg0);
    return arg0;
}
