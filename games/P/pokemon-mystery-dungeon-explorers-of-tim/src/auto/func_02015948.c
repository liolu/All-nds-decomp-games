#include "m2c.h"

void **func_02014be8();                             /* extern */

s16 func_02015948(void) {
    void **temp_r0;

    temp_r0 = func_02014be8();
    if (temp_r0 != NULL) {
        return M2C_FIELD(*temp_r0, s16 *, 0xE);
    }
    return 0;
}
