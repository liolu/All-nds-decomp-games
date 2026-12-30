#include "game_state.h"
#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);
s32 Routine_SoundEffect(s32);

void Scenario26_BossReleaseSkill(void) {
    ObjSet(0x2C, 0x1C, 1, 0x10C);
    ObjSet(0x2C, 0x19, 0x49, 0);
    ObjSet(0x2C, 0x1B, 0, 0);
    ObjSet(0x2C, 0xE, 0xF, 0);
    Routine_SoundEffect(0x16E);
    gBattle->scriptVar10 = 0;
    gBattle->scriptFlags ^= 0x200000;
}
