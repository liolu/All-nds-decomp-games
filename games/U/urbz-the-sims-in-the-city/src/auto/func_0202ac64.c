/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */
s32 func_0206b6d0();                         /* extern */
s32 func_0206be3c();        /* extern */

s32 func_0202ac64(M2C_UNK arg0) {
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch (temp_r0_2) {                            /* irregular */
        case 0x38:
            return func_0206be3c(arg0, temp_r0, 1);
        case 0x39:
            return func_0206b6d0(arg0);
        default:
            return 0;
    }
}
