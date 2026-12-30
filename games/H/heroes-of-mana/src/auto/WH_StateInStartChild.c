/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_StartConnectEx(void *, void *, void *, s32, s32);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK data_ov003_020ae5b0;
extern M2C_UNK sBssDesc;
extern M2C_UNK sSsid;
extern s32 WH_StateOutStartChild;

s32 WH_StateInStartChild(void) {
    s32 state;
    u16 useWepKey;

    state = gWhWork.state;
    if (!((state != 4) && (state != 6) && (state != 5))) {
        if (M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18) != NULL) {
            M2C_FIELD(&gWhWork, s32(**)(s32 *), 0x18)(&data_ov003_020ae5b0);
        }
        return 1;
    } else {
        WH_ChangeSysState(3);
        useWepKey = gWhWork.childWepKeyGenerator != 0;
        if (WM_StartConnectEx(&WH_StateOutStartChild, &sBssDesc, &sSsid, 1, (s32) useWepKey) == 2) {
            return 1;
        }
        WH_SetError();
        return 0;
    }
}
