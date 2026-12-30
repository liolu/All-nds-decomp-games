/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInStartChild();
extern M2C_UNK data_ov003_020ae564;

typedef struct {
    u16 apiid;
    u16 errcode;
} WMCallbackHeader;

void WH_StateOutSetChildWEPKey(WMCallbackHeader *callback) {
    if (callback->errcode != 0) {
        WH_SetError();
        WH_ChangeSysState(9);
    } else if (WH_StateInStartChild() == 0) {
        if (gWhWork.debugPrint != NULL) {
            ((s32(*)(s32 *)) gWhWork.debugPrint)(&data_ov003_020ae564);
        }
        WH_ChangeSysState(9);
    }
}
