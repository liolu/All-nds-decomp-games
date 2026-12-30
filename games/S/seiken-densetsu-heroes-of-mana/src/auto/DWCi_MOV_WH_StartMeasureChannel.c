/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

extern void OS_GetMacAddress(u16 *);
extern void DWCi_MOV_WH_ChangeSysState(s32);
extern s32 DWCi_MOV_WH_StateInMeasureChannel(s32);
extern void DWCi_MOV_WH_SetError(s32);
static inline u32 vb(void) {
    return *(volatile u32 *) HW_VBLANK_COUNT_BUF;
}

s32 DWCi_MOV_WH_StartMeasureChannel(void) {
    s32 r;
    u16 mac[3];
    OS_GetMacAddress(mac);
    sWhWork->randSeed        = vb() + mac[0] + mac[1] + mac[2];
    sWhWork->randSeed        = sWhWork->randSeed * 0x10dcd + 0x3039;
    sWhWork->selectedChannel = 0;
    sWhWork->busyRatio       = 0x65;
    DWCi_MOV_WH_ChangeSysState(3);
    r = DWCi_MOV_WH_StateInMeasureChannel(1);
    if (r == 0x18) {
        DWCi_MOV_WH_SetError(0x18);
        DWCi_MOV_WH_ChangeSysState(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    DWCi_MOV_WH_SetError(r);
    DWCi_MOV_WH_ChangeSysState(9);
    return 0;
}
