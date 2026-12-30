/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_SetPortCallback(s32, s32 *, s32);
s32 WH_ChangeSysState(s32);
extern M2C_UNK data_ov003_020ae9e8;
extern s32 WH_PortReceiveCallback;

void WH_SetReceiver(s32 receiver) {
    gWhWork.receiverFunc = receiver;
    if (WM_SetPortCallback(0xE, &WH_PortReceiveCallback, 0) != 0) {
        WH_ChangeSysState(9);
        if (M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18) != NULL) {
            M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18)(&data_ov003_020ae9e8);
        }
    }
}
