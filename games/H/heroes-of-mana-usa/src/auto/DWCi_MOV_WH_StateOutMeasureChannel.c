/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_StateInMeasureChannel(u16);
s32 DWCi_MOV_WH_SetError();
s32 DWCi_MOV_WH_ChangeSysState(s32);
extern M2C_UNK data_ov123_020de5e0;
extern s32 (*data_ov123_020e46e4)(s32, s32 *, u16, u16);

void DWCi_MOV_WH_StateOutMeasureChannel(void *callback) {
    s32 result;
    u16 channel;
    u16 minRatio;
    u16 busyRatio2;

    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        DWCi_MOV_WH_SetError();
        DWCi_MOV_WH_ChangeSysState(9);
        return;
    }
    if (data_ov123_020e46e4 != NULL) {
        data_ov123_020e46e4(0x08000000, &data_ov123_020de5e0, M2C_FIELD(callback, u16 *, 8), M2C_FIELD(callback, u16 *, 0xA));
    }
    busyRatio2 = M2C_FIELD(callback, u16 *, 0xA);
    channel    = M2C_FIELD(callback, u16 *, 8);
    minRatio   = sWhWork->busyRatio;
    if ((u32) minRatio > (u32) busyRatio2) {
        sWhWork->busyRatio     = busyRatio2;
        sWhWork->channelBitmap = (u16) (1 << (channel - 1));
    } else if (minRatio == busyRatio2) {
        sWhWork->channelBitmap = (u16) (sWhWork->channelBitmap | (1 << (channel - 1)));
    }
    result = DWCi_MOV_WH_StateInMeasureChannel((u16) (channel + 1));
    if (result == 0x18) {
        DWCi_MOV_WH_ChangeSysState(7);
        return;
    }
    if (result == 2) {
        return;
    }
    DWCi_MOV_WH_ChangeSysState(9);
}
