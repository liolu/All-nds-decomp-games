/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_SetError();
s32 WH_StateInEndParent();
s32 WH_Reset();
extern M2C_UNK data_ov003_020ae394;

typedef struct {
    u16 apiid;
    u16 errcode;
} WMCallbackHeader;

void WH_StateOutEndParentMP(WMCallbackHeader *callback) {
    if (callback->errcode != 0) {
        WH_SetError();
        WH_Reset();
    } else if (WH_StateInEndParent() == 0) {
        if (gWhWork.debugPrint != NULL) {
            ((s32(*)(s32 *)) gWhWork.debugPrint)(&data_ov003_020ae394);
        }
        WH_Reset();
    }
}
