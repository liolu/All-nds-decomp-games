/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s16 AOSS_Htons(u16);
void AOSS_Memcpy(void *, s32, s32);

void AOSS_SetPacketHeader(s16 *arg0, s32 arg1, s32 arg2, s32 arg3, s8 arg4, s8 arg5, s32 arg6) {
    arg0[0]           = AOSS_Htons((u16) 1);
    arg0[1]           = 0;
    arg0[2]           = 0;
    arg0[3]           = AOSS_Htons((u16) arg1);
    arg0[4]           = 0;
    arg0[5]           = AOSS_Htons((u16) arg2);
    arg0[6]           = AOSS_Htons((u16) arg3);
    ((s8 *) arg0)[14] = arg4;
    ((s8 *) arg0)[15] = arg5;
    AOSS_Memcpy(arg0 + 8, arg6, 8);
}
