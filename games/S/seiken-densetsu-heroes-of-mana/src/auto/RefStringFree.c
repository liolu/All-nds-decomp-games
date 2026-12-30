#include "m2c.h"

M2C_UNK DWCi_GsFree(s32);                   /* extern */

void RefStringFree(s32 *arg0) {
    DWCi_GsFree(*arg0);
}
