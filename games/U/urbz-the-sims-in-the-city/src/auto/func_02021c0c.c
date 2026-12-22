/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02012460();                        /* extern */

void func_02021c0c(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r0 = func_02012460(M2C_FIELD(arg0, u8 *, 4), M2C_FIELD(arg0, u8 *, 5));
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x11C);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x33) = 1;
    }
}
