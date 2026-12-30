/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
void *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(void *);
}

struct SceneEvent {
    virtual void vfunc_00();
    virtual void DeleteDtor();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual s32 IsFinished();
    virtual void Update();
};

struct SceneObject {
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
};

struct PVec {
    s32 cap;
    s32 size;
    SceneEvent **data;

    PVec() :
        cap(0),
        size(0),
        data(0) {}
    ~PVec() {
        MSL_OperatorDeleteArray(data);
    }
    void push_back(SceneEvent *o) {
        if (cap < size + 1) {
            SceneEvent **p;
            s32 newCapacity = cap + (cap >> 1);
            if (newCapacity <= size + 1) {
                newCapacity = size + 1;
            }
            p                = (SceneEvent **) MSL_OperatorNewArray(newCapacity * 4);
            SceneEvent **dst = p;
            SceneEvent **src = data;
            for (s32 j = 0; j < size; j++) {
                *dst++ = *src++;
            }
            MSL_OperatorDeleteArray(data);
            cap  = newCapacity;
            data = p;
        }
        data[size++] = o;
    }
    void erase(s32 i) {
        if (i >= 0 && i < size) {
            s32 n            = size - 1 - i;
            SceneEvent **dst = data + i;
            SceneEvent **src = data + (i + 1);
            for (s32 j = 0; j < n; j++) {
                *dst++ = *src++;
            }
            size--;
        }
    }
};

struct PendingStart {
    s32 event;
    u8 flag;
    s32 arg;
};

struct PendingStartArray {
    s32 cap;
    s32 size;
    PendingStart *data;
};

struct UnitArray {
    s32 cap;
    s32 size;
    SceneObject **data;
};

struct BattleScene {
    u8 unk_00[0x14];
    SceneObject *camera;
    SceneObject *mainUnit;
    UnitArray units;
    u8 unk_28[0x10];
    s32 loopCount;
    s32 loopIndex;
    s32 frame;
    PVec activeEvents;
    PendingStartArray pendingStarts;
};

extern "C" {
void BattleScene_StartEventsAtFrame(BattleScene *, s32);
void BattleScene_StartEventsOnEnd(BattleScene *, SceneEvent *);
void BattleScene_StartEvent(BattleScene *, s32, u8, s32);
s32 BattleScene_IsLoopEnabled(BattleScene *);
s32 BattleScene_AllEventsDone(BattleScene *);
void BattleScene_Update(BattleScene *scene);
}

void BattleScene_Update(BattleScene *scene) {
    s32 k;
    SceneEvent *o;
    s32 i;
    SceneEvent **p;
    scene->frame++;
    BattleScene_StartEventsAtFrame(scene, scene->frame);
    PVec v;
    for (i = 0; i < scene->activeEvents.size; i++) {
        o = scene->activeEvents.data[i];
        if (o->IsFinished() != 0) {
            if (v.cap < v.size + 1) {
                s32 newCapacity = v.cap + (v.cap >> 1);
                if (newCapacity <= v.size + 1) {
                    newCapacity = v.size + 1;
                }
                p                = (SceneEvent **) MSL_OperatorNewArray(newCapacity * 4);
                SceneEvent **dst = p;
                SceneEvent **src = v.data;
                for (s32 j = 0; j < v.size; j++) {
                    *dst++ = *src++;
                }
                MSL_OperatorDeleteArray(v.data);
                v.cap  = newCapacity;
                v.data = p;
            }
            v.data[v.size++] = o;
            scene->activeEvents.erase(i);
            i--;
        }
    }
    for (i = 0; i < v.size; i++) {
        BattleScene_StartEventsOnEnd(scene, v.data[i]);
        if (v.data[i] != 0) {
            v.data[i]->DeleteDtor();
        }
    }
    v.size = 0;
    for (k = 0; k < scene->pendingStarts.size; k++) {
        BattleScene_StartEvent(scene, scene->pendingStarts.data[k].event, scene->pendingStarts.data[k].flag,
                               scene->pendingStarts.data[k].arg);
    }
    scene->pendingStarts.size = 0;
    for (i = 0; i < scene->activeEvents.size; i++) {
        scene->activeEvents.data[i]->Update();
    }
    if (scene->mainUnit != 0) {
        scene->mainUnit->vfunc_60();
    }
    for (i = 0; i < scene->units.size; i++) {
        scene->units.data[i]->vfunc_60();
    }
    scene->camera->vfunc_08();
    if (BattleScene_IsLoopEnabled(scene) != 0 && BattleScene_AllEventsDone(scene) != 0) {
        scene->loopIndex++;
        if (scene->loopIndex >= scene->loopCount) {
            scene->loopIndex = -1;
            scene->frame     = -1;
        }
    }
}
