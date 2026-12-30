#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_MBP_Init(s32, u16);

void _DWCi_MOVStartWaitChild(void) {
    DWCi_MOV_MBP_Init(sMoveWork->unk_AC8, sMoveWork->tgid);
}
