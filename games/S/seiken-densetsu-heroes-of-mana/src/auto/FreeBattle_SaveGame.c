#include "m2c.h"
#include "ov120_state.h"

s32 Option_SetSaveWaitCallback(s32 *);
s32 Option_ScanSaveSlots();
s32 Option_WriteSaveSlot(s32);
s32 FreeBattle_ShowSaveError();
extern s32 FreeBattle_SaveFrameCallback;

s32 FreeBattle_SaveGame(s32 slotNo) {
    s32 slot;

    slot = slotNo;
    sFreeBattleWork.inputFlags |= 0x800000;
    if (slot >= 3) {
        slot = 0;
    }
    Option_SetSaveWaitCallback(&FreeBattle_SaveFrameCallback);
    if (Option_ScanSaveSlots() == 0) {
        FreeBattle_ShowSaveError();
    }
    if (Option_WriteSaveSlot(slot) == 0) {
        FreeBattle_ShowSaveError();
    }
    return 1;
}
