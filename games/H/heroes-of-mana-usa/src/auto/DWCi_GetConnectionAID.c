/* compiler: 1.2/sp3 */
#include "m2c.h"

void *gt2GetConnectionData();                        /* extern */

u8 DWCi_GetConnectionAID(void) {
    return M2C_FIELD(gt2GetConnectionData(), u8 *, 1);
}
