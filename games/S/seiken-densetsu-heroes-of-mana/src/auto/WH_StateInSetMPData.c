/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 sMpSendBuffer[];
extern u8 data_ov003_020aa658[];
extern void WH_StateOutSetMPData(void);
s32 WM_SetMPDataToPortEx(void *cb, s32 a, s32 b, s32 c, u16 d, u16 e, u16 f);
void DC_FlushRange(u8 *p, s32 n);
char *WH_GetWMErrCodeName(s32 code);

s32 WH_StateInSetMPData(s32 data, s32 size, s32 callbackArg) {
    s32 ret;

    DC_FlushRange(sMpSendBuffer, gWhWork.sendBufferSize);
    ret = WM_SetMPDataToPortEx(WH_StateOutSetMPData, callbackArg, data, size, 0xFFFF, 0xE, 2);
    if (ret != 2) {
        if (gWhWork.debugPrint != 0) {
            ((void (*)(u8 *, char *)) gWhWork.debugPrint)(data_ov003_020aa658, WH_GetWMErrCodeName(ret));
        }
        return 0;
    }
    return 1;
}
