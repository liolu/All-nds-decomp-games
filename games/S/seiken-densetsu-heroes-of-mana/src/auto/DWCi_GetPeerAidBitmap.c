#include "m2c.h"

void *DWCi_GetMatchWork();

s32 DWCi_GetPeerAidBitmap(s32 useStored) {
    s32 i;
    s32 bitmap;
    u8 aid;

    bitmap = 0;
    if (useStored != 0) {
        return M2C_FIELD(DWCi_GetMatchWork(), s32 *, 0x2F0) & ~1;
    }
    i = 1;
    if ((s32) M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD) >= 1) {
        do {
            aid = M2C_FIELD((DWCi_GetMatchWork() + i), u8 *, 0x2D0);
            i += 1;
            bitmap |= 1 << aid;
        } while (i <= M2C_FIELD(DWCi_GetMatchWork(), u8 *, 0xD));
    }
    return bitmap;
}
