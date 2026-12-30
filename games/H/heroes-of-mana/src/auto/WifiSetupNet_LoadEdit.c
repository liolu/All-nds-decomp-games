/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Rec {
    u8 b[0xF0];
} Rec;

extern s32 memcmp(void *, void *, s32);
extern void DWCi_BACKUPlConvMaskAddr(u8, void *);
extern u8 kZeroIpAddr2[];
extern u8 *sNetData;

void WifiSetupNet_LoadEdit(s8 slot) {
    u8 *base;
    u8 *rec;
    base                    = sNetData;
    rec                     = base + (slot << 8);
    *(Rec *) (base + 0x400) = *(Rec *) rec;
    base[0x4F4]             = slot;
    if (memcmp(rec + 0xC0, kZeroIpAddr2, 4) != 0) {
        sNetData[0x4F5] = 0;
    } else {
        sNetData[0x4F5] = 1;
    }
    if ((memcmp(rec + 0xC8, kZeroIpAddr2, 4) != 0) || (memcmp(rec + 0xCC, kZeroIpAddr2, 4) != 0)) {
        sNetData[0x4F6] = 0;
    } else {
        sNetData[0x4F6] = 1;
    }
    DWCi_BACKUPlConvMaskAddr(rec[0xD0], sNetData + 0x4F0);
}
