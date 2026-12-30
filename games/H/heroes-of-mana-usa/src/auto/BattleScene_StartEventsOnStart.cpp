#include "m2c.h"
struct O {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual s32 f5();
    virtual void f6();
    virtual s32 f7();
};
struct L {
    u8 p[8];
    s32 count;
    void **items;
};
struct T {
    u8 p[0x10];
    L *list;
};
extern "C" {
s32 SceneEventData_GetTriggerType(void *);
s32 SceneEventData_GetTriggerEventId(void *);
void BattleScene_StartEvent(void *, void *, s32, s32);
void BattleScene_StartEventsOnStart(T *self, O *obj);
}
void BattleScene_StartEventsOnStart(T *self, O *obj) {
    s32 i;
    if (obj->f7() != 0) {
        return;
    }
    for (i = 0; i < self->list->count; i++) {
        void *item = self->list->items[i];
        if (SceneEventData_GetTriggerType(item) == 1) {
            s32 v = SceneEventData_GetTriggerEventId(item);
            if (v == obj->f5()) {
                BattleScene_StartEvent(self, item, 0, 0);
            }
        }
    }
}
