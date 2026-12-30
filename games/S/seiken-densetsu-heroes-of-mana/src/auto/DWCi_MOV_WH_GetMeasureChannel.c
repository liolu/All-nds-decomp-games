/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_Terminate();
u16 DWCi_MOV_WH_SelectChannel(u16);
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern M2C_UNK data_ov123_020d9e48;
extern s32 (*data_ov123_020dfbc4)(s32, s32 *, u16);

u16 DWCi_MOV_WH_GetMeasureChannel(void) {
    if (sWhWork->sysState != 7) {
        OS_Terminate();
    }
    DWCi_MOV_WH_ChangeSysState(1);
    sWhWork->selectedChannel = DWCi_MOV_WH_SelectChannel(sWhWork->channelBitmap);
    if (data_ov123_020dfbc4 != NULL) {
        data_ov123_020dfbc4(0x08000000, &data_ov123_020d9e48, sWhWork->selectedChannel);
    }
    return sWhWork->selectedChannel;
}
