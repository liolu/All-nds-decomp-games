/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020aaae0();              /* extern */
s32 func_020aab48();                                /* extern */

void func_02049834(s16 *arg0, void *arg1) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg1, u8 *, 0xC);
    if (temp_r4 == 4) {
        *arg0 = 0;
        return;
    }
    func_020aaae0(arg0, func_020aab48(), temp_r4);
}
