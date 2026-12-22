/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02118678();                /* extern */
M2C_UNK func_02118bec();                            /* extern */
extern M2C_UNK func_02118be4;

s32 func_0211863c(void) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02118678(&func_02118be4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02118bec();
    return sp0;
}
