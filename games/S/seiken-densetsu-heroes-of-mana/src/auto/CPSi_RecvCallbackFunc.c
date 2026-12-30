/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void OS_WakeupThreadDirect(void *);
extern s32 OS_IsThreadTerminated(void *);
extern void put_in_buffer(s32, s32, s32, s32, s32, s32);
extern void *volatile sRecvWaitThread;
void CPSi_RecvCallbackFunc(s32 a, s32 b, s32 c, s32 d) {
    put_in_buffer(a, b, c, d, 0, 0);
    if (sRecvWaitThread != 0) {
        if (OS_IsThreadTerminated(sRecvWaitThread) == 0) {
            OS_WakeupThreadDirect(sRecvWaitThread);
        }
    }
}
