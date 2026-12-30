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
    virtual void ReleaseUnit(void *);
};
struct ObjectList {
    u32 f0;
    s32 count;
    VObject **items;
};
struct BattleScene {
    virtual void vfunc_00();
    u8 unk_04[8];
    ObjectList *loader;
    VObject *effectData;
    VObject *camera;
    void *mainUnit;
    u8 unk_1C[4];
    s32 unitCount;
    void **units;
    u8 unk_28[0x4c - 0x28];
    void *activeEvents;
    u8 unk_50[8];
    void *pendingStarts;
};

extern "C" {
void MSL_OperatorDelete(void *);
void MSL_OperatorDeleteArray(void *);
UnitPool *BattleUnitPool_GetInstance();
void BattleUnitPool_Release();
extern u8 gBattleSceneVtable[];
BattleScene *BattleScene_DeleteDtor(BattleScene *scene);
}

BattleScene *BattleScene_DeleteDtor(BattleScene *scene) {
    ObjectList *loaderToFree;
    ObjectList *objects;
    s32 j;
    s32 i;

    *(u8 **) scene = gBattleSceneVtable;
    i              = 0;
    if (scene->unitCount > 0) {
        do {
            UnitPool *pool = BattleUnitPool_GetInstance();
            pool->ReleaseUnit(scene->units[i]);
            i += 1;
        } while (i < scene->unitCount);
    }
    {
        UnitPool *pool2 = BattleUnitPool_GetInstance();
        pool2->ReleaseUnit(scene->mainUnit);
    }
    BattleUnitPool_Release();
    if (scene->camera != 0) {
        scene->camera->DeleteDtor();
    }
    objects = scene->loader;
    j       = 0;
    if (objects->count > 0) {
        do {
            VObject *object = objects->items[j];
            if (object != 0) {
                object->DeleteDtor();
            }
            j += 1;
        } while (j < objects->count);
    }
    objects->count = 0;
    if (scene->effectData != 0) {
        scene->effectData->DeleteDtor();
    }
    loaderToFree = scene->loader;
    if (loaderToFree != 0) {
        MSL_OperatorDeleteArray(loaderToFree->items);
        MSL_OperatorDelete(loaderToFree);
    }
    MSL_OperatorDeleteArray(scene->pendingStarts);
    MSL_OperatorDeleteArray(scene->activeEvents);
    MSL_OperatorDeleteArray(scene->units);
    MSL_OperatorDelete(scene);
    return scene;
}
