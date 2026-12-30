#include "m2c.h"

s32 gti2ConnectionCleanup(s32);

void gti2ConnectionFree(s32 *element) {
    gti2ConnectionCleanup(*element);
}
