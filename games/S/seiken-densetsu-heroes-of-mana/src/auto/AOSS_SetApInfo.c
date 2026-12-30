/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern u8 kAossEssid[];
extern u8 kAossKey[];

s32 AOSS_Strlen(void *p);
void AOSS_Memcpy(void *dst, void *src, s32 n);

s32 AOSS_SetApInfo(s32 *apInfo) {
    apInfo[0] = AOSS_Strlen(kAossEssid);
    AOSS_Memcpy((u8 *) apInfo + 4, kAossEssid, apInfo[0]);
    apInfo[9]  = 1;
    apInfo[10] = AOSS_Strlen(kAossKey);
    if ((u32) apInfo[10] > 0xD) {
        return -1;
    }
    AOSS_Memcpy((u8 *) apInfo + 0x2C, kAossKey, apInfo[10]);
    return 0;
}
