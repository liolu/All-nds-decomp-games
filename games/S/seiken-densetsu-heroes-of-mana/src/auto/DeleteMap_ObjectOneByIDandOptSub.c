/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ReleaseObjWorkOne(KageObj *);
void OS_FreeToHeap(u32, s32, void *);
void DeleteMap_ObjectOneByIDandOptSub(KageObj **link, u32 id, u32 opt) {
    KageObj *obj = *link;
    while (obj != 0) {
        if (M2C_FIELD(obj, u16 *, 0xCC) == id && M2C_FIELD(obj, u16 *, 0xCE) == opt) {
            *link = obj->next;
            ReleaseObjWorkOne(obj);
            if (obj != 0) {
                OS_FreeToHeap(0, -1, obj);
            }
            break;
        }
        link = &obj->next;
        obj  = obj->next;
    }
}
