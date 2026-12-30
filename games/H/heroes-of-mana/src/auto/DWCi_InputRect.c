#include "m2c.h"

void DWCi_InputRect(s16 left, s16 top, s16 right, s16 bottom, void *rect) {
    M2C_FIELD(rect, s16 *, 0) = left;
    M2C_FIELD(rect, s16 *, 2) = top;
    M2C_FIELD(rect, s16 *, 4) = right;
    M2C_FIELD(rect, s16 *, 6) = bottom;
}
