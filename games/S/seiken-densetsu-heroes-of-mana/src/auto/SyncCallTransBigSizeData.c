/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;
extern VsSyncWork gVsSyncWork;
void SafeDisconnect(void);
void ScanParentBeacon(void);
s32 WH_GetSystemState(void);
void WH_Reset(void);
s32 WH_GetLastError(void);
void ModeError(void);
void SendOnePack(void);
void SyncBigTransGo(void);
void TransEnddingPhase(void);

s32 SyncCallTransBigSizeData(void (*cb)(void), s32 flag) {
    u32 n;
    if (gWirelessWork.unk_170_19 != 0) {
        gBattle->isMultiplayer = 0;
        SafeDisconnect();
        gBattle->linkOk    = 1;
        gBattle->linkError = 1;
        return 0;
    }
    if (gWirelessWork.unk_170_6 != 0) {
        switch (gWirelessWork.unk_170_6) {
            case 5:
                ScanParentBeacon();
                break;
            case 3:
                if (WH_GetSystemState() == 1) {
                    cb();
                }
                if (gBattle->vsPhase == 2) {
                    ((void (*)(void)) gVsSyncWork.callbacks->funcs[0])();
                    gWirelessWork.unk_170_6 = 0;
                } else if (gBattle->vsPhase == 11) {
                    ((void (*)(void)) gVsSyncWork.callbacks->funcs[8])();
                    gWirelessWork.unk_170_6 = 0;
                }
                break;
        }
    } else {
        switch (WH_GetSystemState()) {
            case 8:
                WH_Reset();
                break;
            case 1:
                if (flag != 0) {
                    if (gWirelessWork.cnt < 5) {
                        cb();
                        gWirelessWork.cnt++;
                        break;
                    }
                } else {
                    cb();
                }
            case 9:
                if (WH_GetLastError() != 0) {
                    ModeError();
                }
                break;
            case 4:
            case 5:
            case 6:
                n = gWirelessWork.unk_174_8;
                if (n != 0) {
                    if (n != 1) {
                        gWirelessWork.unk_174_8 = n - 1;
                    } else {
                        if (gWirelessWork.unk_174_6) {
                            SendOnePack();
                        }
                        SyncBigTransGo();
                    }
                }
                break;
        }
    }
    TransEnddingPhase();
    return 1;
}
