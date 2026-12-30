/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void OS_WakeupThreadDirect(void *);
extern s32 OS_IsThreadTerminated(void *);
extern void put_in_buffer(s32, s32, s32, s32, s32, s32);
extern void *volatile data_ov123_020da704;
void CPSi_RecvCallbackFunc(s32 a, s32 b, s32 c, s32 d) {
    put_in_buffer(a, b, c, d, 0, 0);
    if (data_ov123_020da704 != 0) {
        if (OS_IsThreadTerminated(data_ov123_020da704) == 0) {
            OS_WakeupThreadDirect(data_ov123_020da704);
        }
    }
}
