/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0208c25c();                              /* extern */

void func_0208c2ac(void) {
    void *temp_r0;

    temp_r0                        = func_0208c25c();
    M2C_FIELD(temp_r0, s8 *, 0x12) = (s8) M2C_FIELD(temp_r0, s8 *, 0x10);
    M2C_FIELD(temp_r0, s8 *, 0x13) = (s8) M2C_FIELD(temp_r0, s8 *, 0x11);
}
