#include "m2c.h"

struct VB {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(s32);
    virtual void f4();
    virtual void f5(s32);
};

extern "C" {
extern u8 data_ov004_020ca3b0[];
void SceneEvent_Construct(u8 *, s32, s32, s32, s32);
s32 UnitShadowData_GetUnitSelector(s32);
void UnitSelector_Set(s32 *, s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
void *UnitSelector_Resolve(s32 *, s32, s32);
s32 UnitShadowData_GetShadowEnabled(s32);

void *UnitShadowChangeEvent_Construct(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r5;
    VB *temp_r0;

    SceneEvent_Construct(arg0, arg1, arg2, arg3, arg4);
    *(u8 **) arg0          = data_ov004_020ca3b0;
    *(s32 *) (arg0 + 0x14) = arg1;
    UnitSelector_Set(&sp4, UnitShadowData_GetUnitSelector(arg1));
    temp_r5 = BattleScene_GetMainUnit(arg2);
    temp_r0 = (VB *) UnitSelector_Resolve(&sp4, temp_r5, BattleScene_GetUnitList(arg2));
    if (temp_r0 != 0) {
        temp_r0->f3(UnitShadowData_GetShadowEnabled(arg1));
    }
    return arg0;
}
}
