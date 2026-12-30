#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};
struct UnitObject {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24(s32 a);
};
struct UnitPool {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual UnitObject *Acquire(s32 a, s32 b);
};
struct BattleScene {
    void **vtable;
    s32 effectKind;
    s8 isLooping;
    u8 unk_09[3];
    s32 loader;
    s32 effectData;
    s32 camera;
    UnitObject *mainUnit;
    s32 unitCapacity;
    s32 unitCount;
    UnitObject **units;
    s32 originX, originY, originZ;
    u8 visible;
    u8 loopEnabled;
    s32 loopCount;
    s32 loopIndex;
    s32 frame;
    s32 activeCapacity, activeCount, activeEvents, pendingCapacity, pendingCount, pendingStarts;
};

extern "C" void *MSL_OperatorNew(s32);
extern "C" void *MSL_OperatorNewArray(s32);
extern "C" void MSL_OperatorDeleteArray(void *);
extern "C" s32 DataStream_Init(void *, void *);
extern "C" void DataStream_LoadInto(s32, s32);
extern "C" s32 SceneCamera_Construct(void *);
extern "C" s32 BattleEffectData_Construct(void *);
extern "C" void BattleUnitPool_AddRef(void);
extern "C" UnitPool *BattleUnitPool_GetInstance(void);
extern u8 gBattleSceneVtable[];
extern u8 gSerialBlobVtable[];

extern "C" BattleScene *BattleScene_Construct(BattleScene *scene, s32 effectKind, s8 isLooping, s32 *blob, s32 mainUnitNo,
                                              s32 targetCount, s32 *targetNos, Vec3 *origin) {
    s32 i;
    scene->vtable          = (void **) gBattleSceneVtable;
    scene->unitCapacity    = 0;
    scene->unitCount       = 0;
    scene->units           = 0;
    scene->originX         = 0;
    scene->originY         = 0;
    scene->originZ         = 0;
    scene->originX         = 0;
    scene->originY         = 0;
    scene->originZ         = 0;
    scene->activeCapacity  = 0;
    scene->activeCount     = 0;
    scene->activeEvents    = 0;
    scene->pendingCapacity = 0;
    scene->pendingCount    = 0;
    scene->pendingStarts   = 0;
    scene->effectKind      = effectKind;
    scene->isLooping       = isLooping;
    scene->visible         = 1;
    scene->loopEnabled     = 0;
    scene->loopCount       = 0;
    scene->loopIndex       = -1;
    scene->frame           = -1;
    {
        void *p = MSL_OperatorNew(0x10);
        if (p != 0) {
            s32 streamBlob[3];
            streamBlob[0] = (s32) gSerialBlobVtable;
            streamBlob[1] = blob[1];
            streamBlob[2] = blob[2];
            p             = (void *) DataStream_Init(p, streamBlob);
        }
        scene->loader = (s32) p;
    }
    {
        void *p = MSL_OperatorNew(0x10);
        if (p != 0) {
            p = (void *) BattleEffectData_Construct(p);
        }
        scene->effectData = (s32) p;
    }
    DataStream_LoadInto(scene->loader, scene->effectData);
    {
        void *p = MSL_OperatorNew(0xC0);
        if (p != 0) {
            p = (void *) SceneCamera_Construct(p);
        }
        scene->camera = (s32) p;
    }
    BattleUnitPool_AddRef();
    {
        UnitPool *pool  = BattleUnitPool_GetInstance();
        scene->mainUnit = pool->Acquire(mainUnitNo, scene->camera);
        scene->mainUnit->vfunc_24(isLooping);
    }
    for (i = 0; i < targetCount; i++) {
        UnitPool *pool   = BattleUnitPool_GetInstance();
        UnitObject *unit = pool->Acquire(targetNos[i], scene->camera);
        unit->vfunc_24(isLooping);
        if (scene->unitCapacity < scene->unitCount + 1) {
            UnitObject **newUnits;
            s32 newCapacity = scene->unitCapacity + (scene->unitCapacity >> 1);
            UnitObject **s;
            UnitObject **d;
            s32 k;
            if (newCapacity <= scene->unitCount + 1) {
                newCapacity = scene->unitCount + 1;
            }
            newUnits = (UnitObject **) MSL_OperatorNewArray(newCapacity * 4);
            d        = newUnits;
            s        = scene->units;
            k        = 0;
            if (scene->unitCount > 0) {
                s32 count = scene->unitCount;
                do {
                    *d++ = *s++;
                    k++;
                } while (k < count);
            }
            MSL_OperatorDeleteArray(scene->units);
            scene->unitCapacity = newCapacity;
            scene->units        = newUnits;
        }
        scene->units[scene->unitCount++] = unit;
    }
    scene->originX = origin->x;
    scene->originY = origin->y;
    scene->originZ = origin->z;
    return scene;
}
