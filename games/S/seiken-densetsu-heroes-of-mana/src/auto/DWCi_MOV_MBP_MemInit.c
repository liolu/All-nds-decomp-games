/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_MemInit(void *);

void DWCi_MOV_MBP_MemInit(void *workBuf) {
    sMbpState = workBuf;
    DWCi_MOV_WH_MemInit(workBuf + 0x1B160);
    sMbpState->work      = 0;
    sMbpState->unk_1B144 = 0;
}
