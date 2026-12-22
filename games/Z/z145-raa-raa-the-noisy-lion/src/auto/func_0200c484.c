/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200bfbc();                            /* extern */
s32 func_0200c420();       /* extern */
extern M2C_UNK func_0200c040;

s32 func_0200c484(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0200c420(arg0, &func_0200c040, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200bfbc();
    return sp0;
}
