/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 sPrioList[];
extern u8 data_020385bc[];
extern u8 data_020385d4[];
extern u8 sPlayer[];
void NNS_FndInitList(void *, s16);
void NNS_FndAppendListObject(void *, void *);

void NNSi_SndPlayerInit(void) {
    s32 i;
    u8 *p;
    NNS_FndInitList(sPrioList, 0x14);
    NNS_FndInitList(data_020385bc, 0x14);
    p = data_020385d4;
    for (i = 0; i < 0x10; i++) {
        p[0x2c] = 0;
        p[0x3c] = i;
        NNS_FndAppendListObject(data_020385bc, p);
        p += 0x44;
    }
    p = sPlayer;
    for (i = 0; i < 0x20; i++) {
        NNS_FndInitList(p, 0xc);
        NNS_FndInitList(p + 0xc, 0);
        p[0x20]             = 0x7f;
        *(s32 *) (p + 0x18) = 1;
        *(s32 *) (p + 0x1c) = 0;
        p += 0x24;
    }
}
