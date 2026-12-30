/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(s32, s32 *, s32);
void *DWCi_AC_GetWork(s32);
extern M2C_UNK kFreeSpotSsid;

s32 DWCi_AC_MatchFreeSpotSsid(s32 bssDesc) {
    u32 selectedSlot;

    selectedSlot = GET_BITS(M2C_FIELD(DWCi_AC_GetWork(0x10), u8 *, 0xD0C), 0, 4);
    if (((selectedSlot == 0) || (selectedSlot == 6)) && (strncmp(bssDesc + 0xC, &kFreeSpotSsid, 8) == 0)) {
        return 8;
    }
    return 0;
}
