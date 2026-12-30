/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_Terminate();
s32 WH_ChangeSysState(s32);
u16 SelectChannel(u16);
extern M2C_UNK data_ov003_020aa7b4;

s32 WH_GetMeasureChannel(void) {
    if (gWhWork.state != 7) {
        OS_Terminate();
    }
    WH_ChangeSysState(1);
    gWhWork.parentChannel = SelectChannel(gWhWork.channelBitmap);
    if (M2C_FIELD(&gWhWork, s32(**)(s32 *, u16), 0x18) != NULL) {
        M2C_FIELD(&gWhWork, s32(**)(s32 *, u16), 0x18)(&data_ov003_020aa7b4, gWhWork.parentChannel);
    }
    return gWhWork.parentChannel;
}
