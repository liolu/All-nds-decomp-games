/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 lo : 8;
    u32 dir : 3;
    u32 hi : 21;
    u32 sendState : 1;
    u32 unk_4_1 : 31;
    u32 unk_8_0 : 29;
    u32 isShip : 1;
    u32 unk_8_30 : 2;
    u8 padC[0x2e - 0xc];
    s16 turnTimer;
    s16 targetDir;
    u8 pad32[0x98 - 0x32];
    u16 angle;
} TurningObj;

extern DisplayWork *gDisplay;
extern void changeAnimationObj(TurningObj *, s32, s32);

s32 ChangeDireOneByOne(TurningObj *unit) {
    s32 step;
    s32 newAngle;
    s16 dir;
    u32 targetDir;

    if (unit->turnTimer > 0) {
        unit->turnTimer -= gDisplay->frameStep;
    }
    if (unit->turnTimer <= 0) {
        if (unit->dir == unit->targetDir) {
            return 1;
        }
        unit->turnTimer = 8;
        step            = 0;
        targetDir       = unit->targetDir;
        dir             = unit->dir;
        if (targetDir > dir) {
            if (targetDir - dir < 4) {
                step++;
            } else {
                step--;
            }
        } else {
            if (dir - targetDir < 4) {
                step--;
            } else {
                step++;
            }
        }
        if (unit->isShip) {
            newAngle = (u16) (unit->angle - (step << 13) / 8);
            if ((newAngle & 0x1fff) == 0) {
                unit->dir += step;
                newAngle = 0x8000 - (unit->dir << 13);
            }
            unit->angle     = newAngle;
            unit->sendState = 1;
        } else {
            unit->dir += step;
            changeAnimationObj(unit, 0, unit->dir);
        }
    }
    return 0;
}
