/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void ChangeUnitIconOnBengine(Unit *);
extern void changeHpUpDown(Unit *);
extern void ChgObjAnimeDirect(Unit *, int);

void changeAnimationObj(Unit *unit, int action, int direction) {
    u16 cameraStep;
    int pattern;
    u16 current;
    u32 facing;
    int angle  = 0 - (gBattle->cameraYaw + (int) 0xfffffd5d);
    cameraStep = (angle << 16) / 1200;
    if (unit->animLocked == 0) {
        unit->animNo = action;
    }
    ChangeUnitIconOnBengine(unit);
    if (unit->isShip == 0) {
        changeHpUpDown(unit);
    }
    if (unit->dirLocked == 0) {
        *(u32 *) unit = (*(u32 *) unit & ~0x3800) | ((u32) (direction << 29) >> 18);
    }
    facing = unit->drawDir;
    if (unit->isShip != 0) {
        unit->angleY    = 0x8000 - (facing << 13);
        unit->animEnded = 1;
        unit->bits_4    = (unit->bits_4 & ~1) | 1;
    } else {
        pattern = (unit->animNo * 8) + ((facing + ((int) cameraStep >> 13)) & 7);
        if (unit->animPattern != pattern || unit->animEnded != 0) {
            unit->animPattern = pattern;
            unit->animFrame   = 0;
            current           = unit->animPattern;
            if (unit->unk_8_27 != 2) {
                ChgObjAnimeDirect(unit, current >= 8 ? ((current - 8) >> 1) + 8 : current);
            } else {
                ChgObjAnimeDirect(unit, current);
            }
        }
    }
}
