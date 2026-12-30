/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

extern s32 gDisplay;

void ClearCanUseObjPalMap(s32 screenNo) {
    M2C_FIELD(((screenNo * 0x4B0) + gDisplay), s16 *, 0x602) = 0;
}
