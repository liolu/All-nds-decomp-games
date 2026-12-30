/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s16 AOSS_Htons(u16);
void AOSS_Memcpy(void *, s32, s32);

void AOSS_SetPacketHeader(s16 *header, s32 command, s32 size, s32 seqNo, s8 type, s8 subType, s32 unused) {
    header[0]           = AOSS_Htons((u16) 1);
    header[1]           = 0;
    header[2]           = 0;
    header[3]           = AOSS_Htons((u16) command);
    header[4]           = 0;
    header[5]           = AOSS_Htons((u16) size);
    header[6]           = AOSS_Htons((u16) seqNo);
    ((s8 *) header)[14] = type;
    ((s8 *) header)[15] = subType;
    AOSS_Memcpy(header + 8, unused, 8);
}
