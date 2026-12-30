/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInSetChildWEPKey();
s32 WH_StateInStartChild();
extern M2C_UNK data_ov003_020aa3ac;

typedef struct {
    u16 apiid;
    u16 errcode;
} WMCallbackHeader;

void WH_StateOutEndScan(WMCallbackHeader *callback) {
    if (callback->errcode != 0) {
        WH_SetError();
    } else {
        WH_ChangeSysState(1);
        if (gWhWork.autoConnect_u16 != 0) {
            if (gWhWork.childWepKeyGenerator != 0) {
                if (WH_StateInSetChildWEPKey() == 0) {
                    WH_ChangeSysState(9);
                }
            } else if (WH_StateInStartChild() == 0) {
                if (gWhWork.debugPrint != NULL) {
                    ((s32(*)(s32 *)) gWhWork.debugPrint)(&data_ov003_020aa3ac);
                }
                WH_ChangeSysState(9);
            }
        }
    }
}
