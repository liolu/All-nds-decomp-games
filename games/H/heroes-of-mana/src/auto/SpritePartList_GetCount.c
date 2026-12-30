#include "m2c.h"
#include "ov004_class_state.h"

u16 SpritePartList_GetCount(SpritePartList *self) {
    u16 *data;

    data = ((void *) self->unk_4);
    if (data == NULL) {
        return 0U;
    }
    return *data;
}
