/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0204d050();                       /* extern */
s32 func_0204d0e8();                /* extern */

s32 func_02049348(void) {
    void *temp_r0;

    if (func_0204d0e8(1, 0) != 0) {
        return 0;
    }
    temp_r0 = func_0204d050(0);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, u16 *, 0xC) & 0x80) {
        return 1;
    }
    return 0;
}
