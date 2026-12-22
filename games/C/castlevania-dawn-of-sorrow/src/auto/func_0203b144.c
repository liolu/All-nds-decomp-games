/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0203b80c();                              /* extern */

void func_0203b144(void) {
    void *temp_r0;

    temp_r0 = func_0203b80c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 0x24) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x24) | 6);
    }
}
