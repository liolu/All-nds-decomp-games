/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02067b54();                       /* extern */

void *func_02074264(void) {
    void *temp_r0;

    temp_r0 = func_02067b54(4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0) = -1;
        M2C_FIELD(temp_r0, s16 *, 2) = 0;
        return temp_r0;
    }
    return NULL;
}
