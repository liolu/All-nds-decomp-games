/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202c400();                            /* extern */
s32 func_0202c8f0(); /* extern */
extern M2C_UNK func_0202c484;

s32 func_0202c978(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0202c8f0(arg0, arg1, &func_0202c484, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0202c400();
    return sp0;
}
