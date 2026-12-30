/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OnceDrawObj(void *);
s32 oneStatueSetDireByEyePos(void *, s32);

void changeAnimationObjByMoveLook(void) {
    Unit *unit;
    s32 i;
    s32 angle;
    s32 objKind;
    KageObj *object;

    unit = gUnits;
    i    = 0;
    do {
        if (!unit->isShip && unit->active) {
            OnceDrawObj(unit);
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    angle  = -(gBattle->cameraYaw - 675);
    i      = (u16) ((angle * 0x10000) / 1200) >> 13;
    object = gBattle->mapObjects;
    if (object != NULL) {
        do {
            objKind = ((u32) M2C_FIELD(object, s32 *, 8) << 3) >> 30;
            if ((objKind == 0) || (objKind == 2)) {
                oneStatueSetDireByEyePos(object, i);
            }
            object = object->next;
        } while (object != NULL);
    }
}
