#include "m2c.h"
typedef struct {
    u8 pad[8];
    s32 n;
    s32 *arr;
} L;
typedef struct {
    u8 pad[0x10];
    L *l;
} O;
s32 SceneEventData_GetTriggerType(void *);
s32 SceneEventData_GetTriggerFrame(void *);
void BattleScene_StartEvent(void *, void *, s32, s32);
void BattleScene_StartEventsAtFrame(O *o, s32 id) {
    s32 i = 0;
    if (o->l->n <= 0) {
        return;
    }
    do {
        void *e = (void *) o->l->arr[i];
        if (SceneEventData_GetTriggerType(e) == 0 && id == SceneEventData_GetTriggerFrame(e)) {
            BattleScene_StartEvent(o, e, 0, 0);
        }
        i++;
    } while (i < o->l->n);
}
