/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
} MpStartResult;
extern u8 sDataSharingInfo[];
extern char sMsgParentKeyShareFailed[];
extern char sMsgUnknownIndicate[];

void WH_SetError(s32);
void WH_ChangeSysState(s32 st);
s32 WH_StateInStartParentKeyShare(void);
s32 WM_StartDataSharing(void *a, u16 b, u16 c, u16 d, s32 e);

void WH_StateOutStartParentMP(void *arg) {
    MpStartResult *result = arg;
    s32 status;

    if (result->errcode != 0) {
        WH_SetError(result->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (result->state) {
        case 10:
            if (gWhWork.mode == 2) {
                if (gWhWork.state == 4) {
                    if (WH_StateInStartParentKeyShare() != 0) {
                        return;
                    }
                    if (gWhWork.debugPrint != NULL) {
                        ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgParentKeyShareFailed);
                    }
                    WH_ChangeSysState(9);
                    return;
                } else if (gWhWork.state == 6) {
                    return;
                }
            } else if (gWhWork.mode == 4) {
                u16 bitmap;
                bitmap = (u16) ((1 << (1 + 1)) - 1);
                status = WM_StartDataSharing(sDataSharingInfo, 0xD, bitmap, 0xF8, 1);
                if (status != 0) {
                    WH_SetError(status);
                    WH_ChangeSysState(9);
                    return;
                }
                WH_ChangeSysState(5);
                return;
            }
            WH_ChangeSysState(4);
            break;
        case 11:
            break;
        case 12:
        case 13:
        default:
            if (gWhWork.debugPrint != NULL) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(sMsgUnknownIndicate, result->state);
            }
            break;
    }
}
