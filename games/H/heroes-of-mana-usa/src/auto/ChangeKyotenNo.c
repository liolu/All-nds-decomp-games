/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 InitMessageScreenForDS(s32);
s32 EndMessageScreenForDS(s32);
s32 ChangeCamera2MyKuniLeader();
extern s32 gMapCount;

void ChangeKyotenNo(s32 areaNo) {
    gBattle->mapNo_u16 = areaNo;
    if ((s32) gBattle->mapNo_u16 >= gMapCount) {
        gBattle->mapNo_u16 = 0U;
    }
    if (gBattle->eventRunning != 0) {
        EndMessageScreenForDS(0);
        EndMessageScreenForDS(1);
        InitMessageScreenForDS(0);
        InitMessageScreenForDS(1);
    } else {
        gBattle->uiRebuildRequest = 2;
        ChangeCamera2MyKuniLeader();
    }
}
