/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 VBlankIntrWait();
s32 TrsGameWorkInit(s32);
s32 InitTransBigSizeData(s32, s32);
s32 ReleaseWmWorksTrnsWork();
s32 WH_SetGgid(s32);
s32 WH_GetSystemState();
s32 WH_Initialize();
s32 WH_Finalize();
extern s32 gTrsGameWork;

s32 WH_InitializeForAna(s32 unused) {
    s32 done;
    s32 toggle;

    done                        = 0;
    toggle                      = 1;
    gBattle->linkError          = 0;
    gBattle->shownWirelessLevel = 7;
    ReleaseWmWorksTrnsWork();
    do {
        VBlankIntrWait();
        if (WH_GetSystemState() != 3) {
            if (WH_GetSystemState() == 0xA) {
                if (toggle == 0) {
                    WH_Finalize();
                    toggle = 1;
                } else {
                    WH_Initialize();
                    toggle = 0;
                }
            }
            if (WH_GetSystemState() == 0) {
                WH_Initialize();
                toggle = 0;
            }
            if (WH_GetSystemState() == 1) {
                done = 1;
            }
        }
    } while (done == 0);
    WH_SetGgid(0x8000FC);
    TrsGameWorkInit(5);
    InitTransBigSizeData(gTrsGameWork, 5);
    return done;
}
