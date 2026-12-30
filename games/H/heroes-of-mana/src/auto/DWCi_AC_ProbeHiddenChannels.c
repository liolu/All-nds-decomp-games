/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u64 OS_GetTick();
extern void DWCi_AC_SearchAsync(void *, void *, s32, s32);
extern s32 DWCi_AC_NextSearchState(void *, s32);
extern s8 DWCi_AC_GetHiddenSsidChannel(u8);
extern u8 kWcmBssidAny;

s32 DWCi_AC_ProbeHiddenChannels(u8 *work) {
    u64 t;
    u8 *t3;
    u32 t2;

    t = ((OS_GetTick() - *(u64 *) (work + 0xCB0)) * 64) / 0x82EA;
    if (t >= 0x96 || GET_BITS(*(u8 *) (work + work[0xD0F] * 0x24 + 0x300), 0, 4) == 1) {
        t3 = work + 0x300;
        t2 = work[0xD0F] * 0x24;
        *(t3 + t2) &= ~0xF;
        work[0xD0F] += 1;
        if ((u32) work[0xD10] <= *(volatile u8 *) (work + 0xD0F)) {
            work[0xD15] += 1;
            work[0xD0F] = 0;
            work[0xD11] = DWCi_AC_GetHiddenSsidChannel(work[0xD15]);
        }
        if ((s8) work[0xD11] < 0) {
            work[0xD15] = 0;
            return DWCi_AC_NextSearchState(work, 5);
        }
        *(u64 *) (work + 0xCB0) = OS_GetTick();
        DWCi_AC_SearchAsync(&kWcmBssidAny, (void *) (work[0xD0F] * 0x24 + (s32) (work + 0x304)), (s8) work[0xD11], 0x300000);
    }
    return 5;
}
