/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020e4dbc(void **arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x40) = arg1;
    }
}
