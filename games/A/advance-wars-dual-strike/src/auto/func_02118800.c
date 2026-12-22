/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211883c(); /* extern */
M2C_UNK func_02118bec();                            /* extern */
extern M2C_UNK func_02118be4;

s32 func_02118800(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0211883c(arg0, arg1, &func_02118be4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02118bec();
    return sp0;
}
