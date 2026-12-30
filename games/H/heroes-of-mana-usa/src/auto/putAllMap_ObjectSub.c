/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_0[4];
    u16 visible : 1;
    u16 unk_4_1 : 15;
} ModelVisibility;

void SetGXGYforModel(Unit *);
void SetObjsOnOffForMapObj(Unit *);
void putOneP_Obj(Unit *);
void putOneP_ObjsKage(s32, s32, s32, s32, s32, s32, s32);

void putAllMap_ObjectSub(Unit *unit) {
    ModelVisibility *model;
    if (unit == NULL) {
        return;
    }
    if (unit->next != NULL) {
        putAllMap_ObjectSub(unit->next);
    }
    if (unit->action == 0xB && (s16) unit->bits_2C != 0) {
        return;
    }
    SetObjsOnOffForMapObj(unit);
    if (unit->isShip) {
        model = (ModelVisibility *) unit->gfxBuffer;
        SetGXGYforModel(unit);
        model->visible = unit->visible;
    } else if (unit->visible) {
        putOneP_Obj(unit);
        if (unit->shadowType != 0) {
            putOneP_ObjsKage(unit->posX, unit->posZ, unit->cellLevelMask, 1, unit->drawOffsetX, 1, 0x10);
        }
    }
}
