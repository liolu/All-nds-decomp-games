#include "m2c.h"
#include "ov004_class_state.h"

u16 SpriteSeqList_GetStepCount(SpriteSeqList *list) {
    void *data;

    data = ((void *) list->unk_4);
    if (data == NULL) {
        return 0U;
    }
    return M2C_FIELD(data, u16 *, 2);
}
