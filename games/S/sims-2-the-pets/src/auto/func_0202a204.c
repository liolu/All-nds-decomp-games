/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0202a6e4();                /* extern */

void func_0202a204(M2C_UNK arg0, s32 *arg1, s16 arg2) {
    s32 sp0;
    void *temp_r0;

    sp0     = *arg1;
    temp_r0 = func_0202a6e4(arg0, &sp0);
    sp0     = 0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x20) = arg2;
    }
}
