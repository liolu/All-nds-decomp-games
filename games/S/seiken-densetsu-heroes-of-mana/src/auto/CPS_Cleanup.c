/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void OS_DestroyThread(u8 *);
void OS_JoinThread(void *);
s32 CPS_CalmDown(void);
void reset_network_vars(s32);
extern s32 sRecvWaitThread;
extern s32 sRecvBuf;
extern s32 sRecvBufSize;
extern u8 sScavengerThread;
extern u8 sCpsRecvThread;

void CPS_Cleanup(void) {
    CPS_CalmDown();
    OS_JoinThread(&sScavengerThread);
    OS_DestroyThread(&sCpsRecvThread);
    sRecvWaitThread = 0;
    reset_network_vars(0);
    sRecvBuf     = 0;
    sRecvBufSize = 0;
}
