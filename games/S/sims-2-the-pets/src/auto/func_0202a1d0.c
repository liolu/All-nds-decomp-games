/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0202a7a0();                /* extern */

u16 func_0202a1d0(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;
    u16 var_r1;
    void *temp_r0;

    sp0     = *arg1;
    temp_r0 = func_0202a7a0(arg0, &sp0);
    var_r1  = 0;
    sp0     = 0;
    if (temp_r0 != NULL) {
        var_r1 = M2C_FIELD(temp_r0, u16 *, 0x20);
    }
    return var_r1;
}
