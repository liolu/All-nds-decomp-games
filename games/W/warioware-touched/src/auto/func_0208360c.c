/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02083648(); /* extern */
M2C_UNK func_02083ab4();                            /* extern */
extern M2C_UNK func_02083aac;

s32 func_0208360c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02083648(arg0, arg1, &func_02083aac, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02083ab4();
    return sp0;
}
