/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void ReleaseObjWorkOne(KageObj *);
extern void OS_FreeToHeap(s32, s32, void *);
void ReleaseMap_ObjectAll(KageObj *object) {
    if (object != 0) {
        if (object->next != 0) {
            ReleaseMap_ObjectAll(object->next);
        }
        ReleaseObjWorkOne(object);
        if (object != 0) {
            OS_FreeToHeap(0, -1, object);
        }
    }
}
