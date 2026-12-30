#include "game_state.h"

s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);
s32 GetUnitStatus(s32);

void Scenario27_WarpGuardToSpot(s32 guardNo) {
    u32 spot;

    if ((GetUnitStatus(guardNo + 0xEFB) != 2) && (GetUnitStatus(guardNo + 0xEFB) != 3)) {
        return;
    }
    spot = (&gBattle->scriptVar0)[guardNo];
    switch (spot) {
        case 0:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 0x15, 0x14);
            ObjSet(guardNo + 0xEFB, 3, 0, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        case 1:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 7, 0xB);
            ObjSet(guardNo + 0xEFB, 3, 4, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        case 2:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 0x1F, 0x1B);
            ObjSet(guardNo + 0xEFB, 3, 6, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        case 3:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 0x1E, 9);
            ObjSet(guardNo + 0xEFB, 3, 4, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        case 4:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 0xB, 0x1B);
            ObjSet(guardNo + 0xEFB, 3, 0, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        case 5:
            ObjSet(guardNo + 0xEFB, 0xE, 0xC, 0);
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFB, 7, 0x10, 0xB);
            ObjSet(guardNo + 0xEFB, 3, 4, 0);
            ObjSet(guardNo + 0xEFB, 0xE, 0xD, 0);
            return;
        default:
            return;
    }
}
