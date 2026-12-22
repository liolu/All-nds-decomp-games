/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0202639c();                              /* extern */

void func_02026168(void) {
    void *temp_r0;

    temp_r0 = func_0202639c();
    if (temp_r0 == NULL) {
        return;
    }
    if ((u32) M2C_FIELD(temp_r0, u8 *, 4) < 3U) {
        M2C_FIELD(temp_r0, u8 *, 4) = 3U;
    }
}
