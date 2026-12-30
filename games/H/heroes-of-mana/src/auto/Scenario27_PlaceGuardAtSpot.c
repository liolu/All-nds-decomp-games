#include "game_state.h"

s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);
s32 GetUnitStatus(s32);

void Scenario27_PlaceGuardAtSpot(s32 guardNo) {
    u32 spot;

    if ((GetUnitStatus(guardNo + 0xEFE) != 2) && (GetUnitStatus(guardNo + 0xEFE) != 3)) {
        return;
    }
    spot = (&gBattle->scriptVar0)[guardNo];
    switch (spot) {
        case 0:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 0x10, 0xC);
            ObjSet(guardNo + 0xEFE, 3, 4, 0);
            return;
        case 1:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 0xB, 0x1A);
            ObjSet(guardNo + 0xEFE, 3, 0, 0);
            return;
        case 2:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 0x1E, 0xA);
            ObjSet(guardNo + 0xEFE, 3, 4, 0);
            return;
        case 3:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 0x1E, 0x1B);
            ObjSet(guardNo + 0xEFE, 3, 6, 0);
            return;
        case 4:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 7, 0xC);
            ObjSet(guardNo + 0xEFE, 3, 4, 0);
            return;
        case 5:
            Routine_SoundEffect(0x27A);
            ObjSet(guardNo + 0xEFE, 7, 0x15, 0x13);
            ObjSet(guardNo + 0xEFE, 3, 0, 0);
            return;
        default:
            return;
    }
}
