/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02069520();                              /* extern */

void func_02069574(void) {
    void *temp_r0;

    temp_r0 = func_02069520();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 8) = 1;
    }
}
