/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
extern void CloseNowInputScMode(void);
extern void DeleteUnitStatusParam(void);
extern void EndMessageScreenForDS(s32);
extern void InitMessageScreenForDS(s32);
extern void MessageFramePut(s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void PutStringByObj(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void PutYesNoIcon(s32, s32, s32, s32, s32);
extern void deleteUPDOWNIcon(void);
extern s32 getNameString(s32, s32, s32 *);
extern MessageSystem *gMessage;

void PutWin_HookTakeOff(s32 a) {
    s32 off;
    s32 p;
    CloseNowInputScMode();
    DeleteUnitStatusParam();
    EndMessageScreenForDS(a);
    gMessage->scrollRemaining = 0;
    deleteUPDOWNIcon();
    InitMessageScreenForDS(a);
    *(volatile s32 *) REG_BG1OFS_ADDR = 0;
    MessageFramePut(5, a);
    p = getNameString(7, 0xB, &off);
    PutStringByObj(p, p + off, 0, 0x80, 0x50, a, 1, 0, 0, 1, 0);
    if (p != 0) {
        OS_FreeToHeap(0, -1, (void *) p);
    }
    PutYesNoIcon(a, 0x4A, 0x6C, 0xB6, 0x6C);
    gBattle->uiRebuildRequest = 0;
    gBattle->inputMode        = 0;
}
