#include "m2c.h"

void *func_02091da8();                              /* extern */

void func_02094770(void) {
    void *temp_r0;

    temp_r0                        = func_02091da8();
    M2C_FIELD(temp_r0, s8 *, 0x4B) = (s8) (M2C_FIELD(temp_r0, s8 *, 0x4B) - 1);
}
