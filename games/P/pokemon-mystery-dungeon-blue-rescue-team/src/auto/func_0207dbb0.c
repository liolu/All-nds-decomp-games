/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207dbec(); /* extern */
M2C_UNK func_0207df9c();                            /* extern */
extern M2C_UNK func_0207df94;

s32 func_0207dbb0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0207dbec(arg0, arg1, &func_0207df94, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0207df9c();
    return sp0;
}
