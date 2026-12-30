#include "m2c.h"

struct BattleUnitObj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(s32);
    virtual void f4();
    virtual void SetAnim(s32);
};

extern "C" {
extern u8 gUnitAnimChangeEventVtable[];
void SceneEvent_Construct(u8 *, s32, s32, s32, s32);
s32 UnitAnimData_GetUnitSelector(s32);
void UnitSelector_Set(s32 *, s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
void *UnitSelector_Resolve(s32 *, s32, s32);
s32 UnitAnimData_GetAnimNo(s32);

void *UnitAnimChangeEvent_Construct(u8 *event, s32 data, s32 scene, s32 flag, s32 eventArg) {
    s32 selectorRef;
    s32 mainUnit;
    BattleUnitObj *unit;

    SceneEvent_Construct(event, data, scene, flag, eventArg);
    *(u8 **) event          = gUnitAnimChangeEventVtable;
    *(s32 *) (event + 0x14) = data;
    UnitSelector_Set(&selectorRef, UnitAnimData_GetUnitSelector(data));
    mainUnit = BattleScene_GetMainUnit(scene);
    unit     = (BattleUnitObj *) UnitSelector_Resolve(&selectorRef, mainUnit, BattleScene_GetUnitList(scene));
    if (unit != 0) {
        unit->SetAnim(UnitAnimData_GetAnimNo(data));
    }
    return event;
}
}
