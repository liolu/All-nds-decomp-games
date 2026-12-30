#include "m2c.h"

void DWCi_InputCoord(s16 x, s16 y, void *point) {
    M2C_FIELD(point, s16 *, 0) = x;
    M2C_FIELD(point, s16 *, 2) = y;
}
