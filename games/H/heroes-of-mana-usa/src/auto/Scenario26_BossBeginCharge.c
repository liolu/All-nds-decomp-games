#include "game_state.h"
#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);

void Scenario26_BossBeginCharge(void) {
    ObjSet(0x2C, 0xE, 0xD, 0);
    ObjSet(0x2C, 0x19, 0, 0);
    ObjSet(0x2C, 0x1C, 0, 0);
    ObjSet(0x2C, 0xE, 0xE, 0);
    ObjSet(0x2C, 0x1B, 1, 0);
    gBattle->scriptFlags |= 0x200000;
}
