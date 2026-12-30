#include "m2c.h"

struct VObject {
    virtual void vfunc_00();
    virtual void DeleteDtor();
};
struct UnitPool {
    virtual void vfunc_00();
    virtual void DeleteDtor();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void ReleaseUnit(s32);
};
struct ObjectList {
    s32 unk_00;
    s32 count;
    VObject **items;
};
struct BattleScene {
    virtual void vfunc_00();
    u8 unk_04[8];
    ObjectList *loader;
    VObject *effectData;
    VObject *camera;
    s32 mainUnit;
    s32 unk_1C;
    s32 unitCount;
    s32 *units;
    u8 unk_28[0x24];
    s32 activeEvents;
    u8 unk_50[8];
    s32 pendingStarts;
};

extern "C" {
void MSL_OperatorDelete(void *);
void MSL_OperatorDeleteArray(void *);
UnitPool *BattleUnitPool_GetInstance(void);
void BattleUnitPool_Release(void);
extern u8 gBattleSceneVtable[];
BattleScene *BattleScene_Destruct(BattleScene *scene);
}

BattleScene *BattleScene_Destruct(BattleScene *scene) {
    ObjectList *objects;
    UnitPool *pool;
    s32 j;
    s32 i;
    *(u8 **) scene = gBattleSceneVtable;
    i              = 0;
    if (scene->unitCount > 0) {
        do {
            pool = BattleUnitPool_GetInstance();
            pool->ReleaseUnit(scene->units[i]);
            i++;
        } while (i < scene->unitCount);
    }
    pool = BattleUnitPool_GetInstance();
    pool->ReleaseUnit(scene->mainUnit);
    BattleUnitPool_Release();
    if (scene->camera != 0) {
        scene->camera->DeleteDtor();
    }
    objects = scene->loader;
    j       = 0;
    if (objects->count > 0) {
        do {
            if (objects->items[j] != 0) {
                objects->items[j]->DeleteDtor();
            }
            j++;
        } while (j < objects->count);
    }
    objects->count = 0;
    if (scene->effectData != 0) {
        scene->effectData->DeleteDtor();
    }
    objects = scene->loader;
    if (objects != 0) {
        MSL_OperatorDeleteArray(objects->items);
        MSL_OperatorDelete(objects);
    }
    MSL_OperatorDeleteArray((void *) scene->pendingStarts);
    MSL_OperatorDeleteArray((void *) scene->activeEvents);
    MSL_OperatorDeleteArray(scene->units);
    return scene;
}
