/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 ResetUnitSelect(s32);

void CancelUnitSelect(s32 unused) {
    ResetUnitSelect(unused);
}
