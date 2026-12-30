/* compiler: 1.2/sp3 */
#include "m2c.h"

u8 *DWCi_AC_GetWork(s32);
long long OS_GetTick(void);
void DWCi_AC_SearchAsync(void *, void *, s32, s32);
extern u8 data_ov123_020d0714;
extern u8 data_ov123_020d071c;

void DWCi_AC_StartSearchState(s32 a0) {
    u8 *p = DWCi_AC_GetWork(0x10);
    switch (a0) {
        case 3:
            *(long long *) (p + 0xCB0) = OS_GetTick();
            DWCi_AC_SearchAsync(&data_ov123_020d0714, &data_ov123_020d071c, *(s8 *) (p + 0xD11), 0x200000);
            break;
        case 4:
            *(long long *) (p + 0xCB0) = OS_GetTick();
            DWCi_AC_SearchAsync(p + 0x474 + p[0xD0F] * 0xC0, p + 0x47C + p[0xD0F] * 0xC0,
                                *(u16 *) (p + 0x4A6 + p[0xD0F] * 0xC0) - 1, 0x300000);
            break;
        case 5:
            *(long long *) (p + 0xCB0) = OS_GetTick();
            DWCi_AC_SearchAsync(&data_ov123_020d0714, p + 0x304 + p[0xD0F] * 0x24, *(s8 *) (p + 0xD11), 0x300000);
            break;
    }
}
