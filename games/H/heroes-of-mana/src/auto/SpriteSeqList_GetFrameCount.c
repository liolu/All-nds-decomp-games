#include "m2c.h"
#include "ov004_class_state.h"

u16 SpriteSeqList_GetFrameCount(SpriteSeqList *list) {
    u16 *data;

    data = ((void *) list->unk_4);
    if (data == NULL) {
        return 0U;
    }
    return *data;
}
