/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gpiReset(void **);               /* extern */
M2C_UNK gpiDisconnect(void **, M2C_UNK);      /* extern */

void gpDisconnect(void **arg0) {
    void *temp_r1;

    if (arg0 == NULL) {
        return;
    }
    temp_r1 = *arg0;
    if (temp_r1 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0x108) != 0) {
        return;
    }
    gpiDisconnect(arg0, 1);
    gpiReset(arg0);
}
