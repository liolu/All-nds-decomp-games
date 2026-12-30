/* compiler: 1.2/sp3 */
#include "m2c.h"

void *DWCi_AC_GetWork(s32);
s32 DWCi_AC_IsUsbApSsid(void *);
s32 DWCi_AC_IsShopSsid(void *);

s32 DWCi_AC_MatchSpecialSsid(void *bssDesc) {
    u32 selectedSlot;
    u32 selectedSlot2;
    void *work;

    work         = DWCi_AC_GetWork(0x10);
    selectedSlot = GET_BITS(M2C_FIELD(work, u8 *, 0xD0C), 0, 4);
    if (((selectedSlot == 0) || (selectedSlot == 4)) && ((u8) (((s32) M2C_FIELD(bssDesc, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (DWCi_AC_IsUsbApSsid(bssDesc + 0xC) == 1)) {
        return 6;
    }
    selectedSlot2 = GET_BITS(M2C_FIELD(work, u8 *, 0xD0C), 0, 4);
    if (((selectedSlot2 == 0) || (selectedSlot2 == 5)) && ((u8) (((s32) M2C_FIELD(bssDesc, u16 *, 0x2C) >> 4) & 1) == 1) &&
        (DWCi_AC_IsShopSsid(bssDesc + 0xC) == 1)) {
        return 7;
    }
    return -1;
}
