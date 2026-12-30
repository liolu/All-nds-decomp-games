#include "m2c.h"

s32 DWCi_GsFree(s32);

void RefStringFree(s32 *elem) {
    DWCi_GsFree(*elem);
}
