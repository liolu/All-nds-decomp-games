/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02006264();                              /* extern */

void func_020062ec(s16 arg0) {
    void *temp_r0;

    temp_r0 = func_02006264();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 8)    = arg0;
        M2C_FIELD(temp_r0, s8 *, 0x144) = 0;
    }
}
