/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    s32 state;
    u8 pad14[4];
    void (*trace)(const char *, ...);
    u8 pad1c[0x38 - 0x1C];
    s32 mode;
} WHSys;

extern WHSys gWhWork;
extern char sMsgAlreadyIdle[];
extern char sFmtFinalizeState[];
extern u8 sDataSharingInfo[];
extern s32 WH_EndScan(void);
extern void WH_Reset(void);
extern void WH_ChangeSysState(s32);
extern s32 WH_StateInEndChildKeyShare(void);
extern s32 WM_EndDataSharing(void *);
extern s32 WH_StateInEndChildMP(void);
extern s32 WH_StateInEndParentKeyShare(void);
extern s32 WH_StateInEndParentMP(void);

void WH_Finalize(void) {
    if (gWhWork.state == 1) {
        if (gWhWork.trace != NULL) {
            gWhWork.trace(sMsgAlreadyIdle);
        }
        return;
    }
    if (gWhWork.trace != NULL) {
        gWhWork.trace(sFmtFinalizeState, gWhWork.state);
    }
    if (gWhWork.state == 2) {
        if (!WH_EndScan()) {
            WH_Reset();
        }
        return;
    }
    if (gWhWork.state != 6 && gWhWork.state != 5 && gWhWork.state != 4) {
        WH_ChangeSysState(3);
        WH_Reset();
        return;
    }
    WH_ChangeSysState(3);
    switch (gWhWork.mode) {
        case 3:
            if (!WH_StateInEndChildKeyShare()) {
                WH_Reset();
            }
            break;
        case 5:
            if (WM_EndDataSharing(sDataSharingInfo)) {
                WH_Reset();
                break;
            }
        case 1:
            if (!WH_StateInEndChildMP()) {
                WH_Reset();
            }
            break;
        case 2:
            if (!WH_StateInEndParentKeyShare()) {
                WH_Reset();
            }
            break;
        case 4:
            if (WM_EndDataSharing(sDataSharingInfo)) {
                WH_Reset();
                break;
            }
        case 0:
            if (!WH_StateInEndParentMP()) {
                WH_Reset();
            }
            break;
    }
}
