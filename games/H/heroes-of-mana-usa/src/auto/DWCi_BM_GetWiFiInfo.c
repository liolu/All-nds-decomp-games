/* compiler: 1.2/sp4 */
#include "m2c.h"

typedef struct S5a {
    s64 a;
    u64 b;
    u16 c;
    u16 d;
} S5a;

extern u8 sWifiIdPacked[];
extern u8 data_ov123_020e2044;
void MI_CpuCopy8(void *, void *, s32);

void DWCi_BM_GetWiFiInfo(S5a *info) {
    MI_CpuCopy8(sWifiIdPacked, info, 6);
    info->a &= (s64) 0x7FFFFFFFFFF;
    MI_CpuCopy8(sWifiIdPacked + 5, &info->b, 6);
    info->b = info->b >> 3;
    info->b &= (s64) 0x7FFFFFFFFFF;
    MI_CpuCopy8(sWifiIdPacked + 0xa, &info->c, 2);
    info->c = info->c >> 6;
    info->c &= 0x3FF;
    MI_CpuCopy8(&data_ov123_020e2044, &info->d, 2);
}
