#include "m2c.h"

M2C_UNK DWCi_GsMalloc(M2C_UNK);               /* extern */

void gti2CreateConnectionObject(void) {
    DWCi_GsMalloc(0xA0);
}
