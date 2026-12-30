/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuCopy8(s32, void *, s32);
u16 WM_GetNextTgid();
s32 DWCi_MOV_WH_SetGgid(s32);

void _DWCi_MOVPrepare(void) {
    DWCi_MOV_WH_SetGgid(sMoveWork->unk_AC8);
    sMoveWork->state_A90 = 1;
    sMoveWork->tgid      = WM_GetNextTgid();
    MI_CpuCopy8(((s32) sMoveWork->unk_AA4), ((u8 *) sMoveWork) + 0xA50, 0x40);
    sMoveWork->unk_A93 = 0;
    sMoveWork->unk_204 = 0;
    sMoveWork->tgid    = (u16) (sMoveWork->tgid + 1);
}
