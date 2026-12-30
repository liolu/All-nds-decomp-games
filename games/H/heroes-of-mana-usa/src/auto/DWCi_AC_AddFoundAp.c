/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_AC_UpdateFoundAp(s32, void *, s32, void *);
s32 DWCi_AC_StoreFoundAp(u8, void *, s32, void *);

s32 DWCi_AC_AddFoundAp(s8 apType, void *bssDesc, s32 value, void *work) {
    s32 i;
    s32 index;
    u8 apCount;
    u8 count;
    void *entry;

    count = M2C_FIELD(work, u8 *, 0xD12);
    index = -1;
    i     = 0;
    if ((s32) count > 0) {
        entry = work + 0x474;
    loop_2:
        if ((M2C_FIELD(bssDesc, u8 *, 4) == M2C_FIELD(entry, u8 *, 0)) &&
            (M2C_FIELD(bssDesc, u8 *, 5) == M2C_FIELD(entry, u8 *, 1)) &&
            (M2C_FIELD(bssDesc, u8 *, 6) == M2C_FIELD(entry, u8 *, 2)) &&
            (M2C_FIELD(bssDesc, u8 *, 7) == M2C_FIELD(entry, u8 *, 3)) &&
            (M2C_FIELD(bssDesc, u8 *, 8) == M2C_FIELD(entry, u8 *, 4)) &&
            (M2C_FIELD(bssDesc, u8 *, 9) == M2C_FIELD(entry, u8 *, 5))) {
            index = i;
        } else {
            i += 1;
            entry += 0xC0;
            if (i < (s32) count) {
                goto loop_2;
            }
        }
    }
    if (index == -1) {
        DWCi_AC_StoreFoundAp(apType, bssDesc, value, work);
        apCount = M2C_FIELD(work, u8 *, 0xD12);
        index   = 0xA;
        if ((u32) apCount < 0xAU) {
            M2C_FIELD(work, u8 *, 0xD12) = (u8) (apCount + 1);
        }
    } else {
        DWCi_AC_UpdateFoundAp(index, bssDesc, value, work);
    }
    return index;
}
