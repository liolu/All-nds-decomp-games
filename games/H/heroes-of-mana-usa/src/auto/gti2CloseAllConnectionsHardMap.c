#include "m2c.h"

s32 gt2CloseConnectionHard(s32);

void gti2CloseAllConnectionsHardMap(s32 *element) {
    gt2CloseConnectionHard(*element);
}
