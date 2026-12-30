/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MIi_CpuCopy16(void *, void *, s32);
extern M2C_UNK sWmRateTable;

void WLLA_ConvertBssDesc(void *bssDesc, void *apInfo) {
    s32 i;
    s32 rateCount;
    void *dst;
    s32 security;
    u8 *rateEntry;

    M2C_FIELD(apInfo, s32 *, 0) = M2C_FIELD(bssDesc, u16 *, 0xA);
    MIi_CpuCopy16(bssDesc + 0xC, apInfo + 4, 0x20);
    M2C_FIELD(apInfo, s32 *, 0x24) = M2C_FIELD(bssDesc, u16 *, 0x36);
    MIi_CpuCopy16(bssDesc + 4, apInfo + 0x30, 6);
    rateCount = 0;
    i         = 0;
    rateEntry = (u8 *) (&sWmRateTable);
    do {
        if (M2C_FIELD(bssDesc, u16 *, 0x30) & M2C_FIELD(rateEntry, u16 *, 0)) {
            dst                        = apInfo + rateCount;
            M2C_FIELD(dst, u8 *, 0x3C) = (u8) M2C_FIELD(rateEntry, u8 *, 2);
            if (M2C_FIELD(bssDesc, u16 *, 0x2E) & M2C_FIELD(rateEntry, u16 *, 0)) {
                M2C_FIELD(dst, u8 *, 0x3C) = (u8) (M2C_FIELD(dst, u8 *, 0x3C) | 0x80);
            }
            rateCount += 1;
        }
        rateEntry += 4;
        i += 1;
    } while (i < 0xC);
    M2C_FIELD(apInfo, s32 *, 0x38) = rateCount;
    M2C_FIELD(apInfo, s32 *, 0x4C) = M2C_FIELD(bssDesc, u16 *, 0x32);
    security                       = M2C_FIELD(bssDesc, u16 *, 0x2C) & 3;
    if (security == 1) {
        M2C_FIELD(apInfo, s32 *, 0x50) = 1;
        return;
    }
    if (security == 2) {
        M2C_FIELD(apInfo, s32 *, 0x50) = 2;
        return;
    }
    M2C_FIELD(apInfo, s32 *, 0x50) = 0;
}
