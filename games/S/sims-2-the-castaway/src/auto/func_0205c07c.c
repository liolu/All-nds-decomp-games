#include "m2c.h"

void *func_0205c580(void *);                        /* extern */
s32 func_02099bac(void *, s32 *, s32);              /* extern */

u16 func_0205c07c(void *arg0) {
    s32 sp0;
    void *temp_r0;

    if (func_02099bac(arg0, &sp0, 0x35C7A149) != 0) {
        temp_r0 = func_0205c580(arg0);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x24) = sp0;
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
