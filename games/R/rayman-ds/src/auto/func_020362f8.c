/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0201e344();            /* extern */
s32 func_0202b754();                             /* extern */
M2C_UNK func_02033b0c();         /* extern */
M2C_UNK func_0205c404();                         /* extern */

void *func_020362f8(M2C_UNK arg0, void *arg1) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, -8);
    func_02033b0c(func_0202b754(temp_r4), arg0, &sp0);
    if (temp_r4 == 0xFA) {
        func_0205c404(sp0);
        return arg1;
    }
    func_0201e344(0x27, 0);
    return arg1;
}
