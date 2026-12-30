/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VirtualObject {
    virtual void f0();
    virtual void f1();
    virtual s32 GetClassId();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *CreatePlayer();
};

struct ColorEvent : VirtualObject {
    s32 unk_04[5];
    s32 unit;
};

struct EventList {
    s32 pad;
    volatile s32 n;
    ColorEvent **items;
};

static inline ColorEvent **EventAt(EventList *list, s32 i) {
    if (i >= 0 && i < list->n) {
        return &list->items[i];
    }
    return &list->items[0];
}

struct ColorEventSelf : VirtualObject {
    s32 unk_04[4];
    s32 data;
    s32 unit;
    void *colorPlayer;
    s32 active;
};

extern "C" {
void SceneEvent_Construct(ColorEventSelf *self, s32 data, s32 scene, s32 flag, s32 eventArg);
void UnitSelector_Set(s32 *out, s32 mainUnit);
s32 UnitSelector_Resolve(s32 *p, s32 mainUnit, s32 b);
s32 UnitColorData_GetUnitSelector(s32 mainUnit);
VirtualObject *UnitColorData_GetColorCurve(s32 mainUnit);
s32 BattleScene_GetMainUnit(s32 mainUnit);
s32 BattleScene_GetUnitList(s32 mainUnit);
EventList *BattleScene_GetActiveEventList(s32 mainUnit);
void *MSL_OperatorNew(u32 n);
extern char gUnitColorEventVtable[];
extern char gNullColorPlayerVtable[];
ColorEventSelf *UnitColorEvent_Construct(ColorEventSelf *self, s32 data, s32 scene, s32 flag, s32 eventArg);
}

ColorEventSelf *UnitColorEvent_Construct(ColorEventSelf *self, s32 data, s32 scene, s32 flag, s32 eventArg) {
    s32 selectorRef;
    s32 mainUnit;
    EventList *list;
    s32 i;
    void *player;
    ColorEvent *other;

    SceneEvent_Construct(self, data, scene, flag, eventArg);
    *(char **) self = gUnitColorEventVtable;
    self->data      = data;
    UnitSelector_Set(&selectorRef, UnitColorData_GetUnitSelector(data));
    mainUnit   = BattleScene_GetMainUnit(scene);
    self->unit = UnitSelector_Resolve(&selectorRef, mainUnit, BattleScene_GetUnitList(scene));
    if (UnitColorData_GetColorCurve(data) != 0) {
        player = UnitColorData_GetColorCurve(data)->CreatePlayer();
    } else {
        player = MSL_OperatorNew(4);
        if (player != 0) {
            *(char **) player = gNullColorPlayerVtable;
        }
    }
    self->colorPlayer = player;
    self->active      = 1;
    list              = BattleScene_GetActiveEventList(scene);
    for (i = 0; i < list->n; i++) {
        if ((*EventAt(list, i))->GetClassId() == self->GetClassId()) {
            other = *EventAt(list, i);
            if (other->unit == self->unit) {
                (*EventAt(list, i))->unit = 0;
            }
        }
    }
    return self;
}
