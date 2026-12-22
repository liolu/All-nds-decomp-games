/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020463cc();                       /* extern */

void func_0204df3c(void) {
    void *temp_r0;

    temp_r0                      = func_020463cc(8);
    M2C_FIELD(temp_r0, s16 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s16 *, 6) = 0;
}
