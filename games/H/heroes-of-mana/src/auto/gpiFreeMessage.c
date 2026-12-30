#include "m2c.h"

s32 DWCi_GsFree(s32);

void gpiFreeMessage(s32 *message) {
    DWCi_GsFree(*message);
    *message = 0;
}
