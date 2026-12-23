/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */
M2C_UNK func_02080074();                       /* extern */

s32 *func_0207df4c(s32 *arg0, void *arg1) {
    *arg0 = func_0205a024() + 0x118;
    func_02080074(arg0);
    *arg0 = M2C_FIELD(arg1, s32 *, 4);
    return arg0;
}
