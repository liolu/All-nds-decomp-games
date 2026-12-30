#include "m2c.h"

M2C_UNK DWCi_GsFree(s32);                   /* extern */

void gpiFreeMessage(s32 *arg0) {
    DWCi_GsFree(*arg0);
    *arg0 = 0;
}
