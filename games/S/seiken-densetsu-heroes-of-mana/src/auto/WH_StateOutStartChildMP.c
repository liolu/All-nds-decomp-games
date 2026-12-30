/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u16 apiid;
    u16 errcode;
    u16 state;
} MpStartResult;
void WH_ChangeSysState(s32);
void WH_Finalize(void);
void WH_SetError(s32);
s32 WH_StateInStartChildKeyShare(void);
s32 WM_StartDataSharing(void *, u16, u16, u16, s32);
extern u8 sMsgUnknownIndicate;
extern u8 sMsgChildKeyShareFailed;
extern u8 sMsgDataSharingOk;
extern u8 sDataSharingInfo;

void WH_StateOutStartChildMP(void *arg) {
    MpStartResult *result = (MpStartResult *) arg;
    u16 bitmap;
    if (result->errcode != 0) {
        if (result->errcode == 15) {
            return;
        }
        if (result->errcode == 9) {
            return;
        }
        if (result->errcode == 13) {
            return;
        }
        WH_SetError(result->errcode);
        WH_ChangeSysState(9);
        return;
    }
    switch (result->state) {
        case 10:
            if (gWhWork.mode == 3) {
                if (gWhWork.state == 6) {
                    return;
                }
                if (gWhWork.state == 4) {
                    if (WH_StateInStartChildKeyShare() == 0) {
                        if (gWhWork.debugPrint != NULL) {
                            ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sMsgChildKeyShareFailed);
                        }
                        WH_Finalize();
                    }
                    return;
                }
            } else if (gWhWork.mode == 5) {
                s32 status;
                bitmap = (u16) ((1 << 2) - 1);
                status = WM_StartDataSharing(&sDataSharingInfo, 0xD, bitmap, 0xF8, 1);
                if (status != 0) {
                    WH_SetError(status);
                    WH_Finalize();
                    return;
                }
                if (gWhWork.debugPrint != NULL) {
                    ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sMsgDataSharingOk);
                }
                WH_ChangeSysState(5);
                return;
            }
            WH_ChangeSysState(4);
            break;
        case 12:
        case 13:
            break;
        case 11:
        default:
            if (gWhWork.debugPrint != NULL) {
                ((void (*)(const void *, ...)) gWhWork.debugPrint)(&sMsgUnknownIndicate, result->state);
            }
            break;
    }
}
