#include "m2c.h"
struct SceneUnit {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
};
struct SceneUnits {
    u8 unk_00[0x18];
    SceneUnit *mainUnit;
    u8 unk_1C[4];
    s32 unitCount;
    SceneUnit **units;
};
extern "C" void BattleScene_ShowUnits(void *scene);
extern "C" void BattleScene_ShowUnits(void *scene) {
    s32 i;
    SceneUnits *view = (SceneUnits *) scene;
    if (view->mainUnit != 0) {
        view->mainUnit->vfunc_68();
    }
    i = 0;
    if (view->unitCount <= 0) {
        return;
    }
    do {
        view->units[i]->vfunc_68();
        i += 1;
    } while (i < view->unitCount);
}
