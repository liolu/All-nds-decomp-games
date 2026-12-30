/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WCM_SetRecvDCFCallback(s32);
s32 CPS_CalmDown();
s32 SOCLi_TrashSocket();
s32 SOCL_Close(s32);
s32 SOCL_IsClosed(s32);
s32 SOCL_CloseAll();
extern s32 sSoclUdpSendSocket;

s32 SOCL_CalmDown(void) {
    s32 result;

    if (sSoclUdpSendSocket != 0) {
        result = SOCL_CloseAll();
        if (result == 0) {
            SOCL_Close(sSoclUdpSendSocket);
            if (SOCL_IsClosed(sSoclUdpSendSocket) != 0) {
                sSoclUdpSendSocket = 0;
            }
            result = -0x1A;
        }
        SOCLi_TrashSocket();
    } else if (CPS_CalmDown() == 0) {
        result = -0x1A;
    } else {
        WCM_SetRecvDCFCallback(0);
        result = 0;
    }
    return result;
}
