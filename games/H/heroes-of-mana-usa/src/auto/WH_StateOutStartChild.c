/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u8 unk_4[4];
    u16 state;
    u16 aid;
} ConnectResult;
void WH_ChangeSysState(s32);
s32 WH_GetWMStateCodeName(s32);
void WH_SetError(s32);
s32 WH_StateInStartChildMP(void);
extern u8 sMsgConnectToParent[];
extern u8 sMsgStartChildMpFailed[];
extern u8 sMsgDisconnectedFromParent[];
extern u8 sFmtUnknownState[];

void WH_StateOutStartChild(ConnectResult *result) {
    u16 error;
    u16 state;

    if (result->errcode != 0) {
        WH_SetError(result->errcode);
        error = result->errcode;
        if (error == 12) {
            WH_ChangeSysState(9);
        } else if (error == 11) {
            WH_ChangeSysState(9);
        } else if (error == 1) {
            WH_ChangeSysState(8);
        } else {
            WH_ChangeSysState(9);
        }
    } else {
        state = result->state;
        if (state == 8) {
        } else if (state == 7) {
            if (gWhWork.debugPrint != NULL) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgConnectToParent);
            }
            WH_ChangeSysState(4);
            if (WH_StateInStartChildMP() == 0) {
                if (gWhWork.debugPrint != NULL) {
                    ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgStartChildMpFailed);
                }
                WH_ChangeSysState(3);
            } else {
                gWhWork.myAid = result->aid;
            }
        } else if (state == 6) {
        } else if (state == 9) {
            if (gWhWork.debugPrint != NULL) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgDisconnectedFromParent);
            }
            WH_SetError(0x14);
            WH_ChangeSysState(9);
        } else if (state == 26) {
        } else {
            if (gWhWork.debugPrint != NULL) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sFmtUnknownState, result->state,
                                                                   WH_GetWMStateCodeName(result->state));
            }
            WH_ChangeSysState(9);
        }
    }
}
