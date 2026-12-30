/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 unk_4;
    u16 unk_6;
    u16 state;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u16 aid;
} ParentResult;
extern void WH_SetError(s32);
extern void WH_ChangeSysState(s32);
extern s32 WH_StateInStartParentMP(void);
extern s32 WM_Disconnect(s32, u16);
extern u8 sMsgChildConnected[];
extern u8 sMsgChildDisconnected[];
extern u8 sMsgChildSelfDisconnected[];
extern u8 sMsgUnknownIndicate[];

void WH_StateOutStartParent(void *callback) {
    ParentResult *arg = (ParentResult *) callback;
    const u16 bit     = (u16) (1 << arg->aid);

    if (arg->errcode != 0) {
        WH_SetError(arg->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (arg->state) {
        case 7:
            if (gWhWork.debugPrint != 0) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgChildConnected, arg->aid);
            }
            if (gWhWork.judgeAcceptFunc != 0) {
                if (!((s32(*)(void *)) gWhWork.judgeAcceptFunc)(arg)) {
                    s32 status = WM_Disconnect(0, arg->aid);
                    if (status != 2) {
                        WH_SetError(status);
                        WH_ChangeSysState(9);
                    }
                    break;
                }
            }
            gWhWork.bitmap |= bit;
            break;
        case 9:
            if (gWhWork.debugPrint != 0) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgChildDisconnected, arg->aid);
            }
            gWhWork.bitmap &= ~bit;
            break;
        case 26:
            if (gWhWork.debugPrint != 0) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgChildSelfDisconnected, arg->aid);
            }
            break;
        case 0:
            if (WH_StateInStartParentMP() == 0) {
                WH_ChangeSysState(9);
            }
            break;
        case 2:
            break;
        default:
            if (gWhWork.debugPrint != 0) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgUnknownIndicate, arg->state);
            }
            break;
    }
}
