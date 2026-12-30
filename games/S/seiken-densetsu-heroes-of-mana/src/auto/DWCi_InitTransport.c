/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
extern TransportInfo *sTransportInfo;

void DWCi_InitTransport(void *work) {
    sTransportInfo = work;
    MI_CpuFill8(work, 0, 0x614);
    sTransportInfo->sendSplitMax = 0x5B9;
}
