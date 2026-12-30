/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK TableFree(s32);                   /* extern */
M2C_UNK gpiDisconnect(void **, M2C_UNK);      /* extern */
M2C_UNK DWCi_GsFree(void *);                /* extern */

void gpiDestroy(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    gpiDisconnect(arg0, 1);
    DWCi_GsFree(M2C_FIELD(temp_r4, void **, 0x460));
    M2C_FIELD(temp_r4, void **, 0x460) = NULL;
    TableFree(M2C_FIELD(temp_r4, s32 *, 0x428));
    DWCi_GsFree(temp_r4);
    *arg0 = NULL;
}
