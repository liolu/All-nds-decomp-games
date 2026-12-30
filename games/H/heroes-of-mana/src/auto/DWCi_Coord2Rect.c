#include "m2c.h"

void DWCi_Coord2Rect(void *rect, void *pos, void *size) {
    M2C_FIELD(size, u16 *, 0) = (u16) M2C_FIELD(rect, u16 *, 0);
    M2C_FIELD(size, u16 *, 2) = (u16) M2C_FIELD(rect, u16 *, 2);
    M2C_FIELD(size, s16 *, 4) = (s16) (M2C_FIELD(rect, u16 *, 0) + M2C_FIELD(pos, u16 *, 0));
    M2C_FIELD(size, s16 *, 6) = (s16) (M2C_FIELD(rect, u16 *, 2) + M2C_FIELD(pos, u16 *, 2));
}
