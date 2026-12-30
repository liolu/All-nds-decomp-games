#include "m2c.h"
#include "ov123_state.h"

void DWCi_MOV_WH_MemInit(void *work) {
    sWhWork                      = work;
    M2C_FIELD(work, s32 *, 0x40) = 0;
    sWhWork->unk_13A8            = 0;
    sWhWork->parentParamCallback = 0;
    sWhWork->unk_13B0            = 0;
}
