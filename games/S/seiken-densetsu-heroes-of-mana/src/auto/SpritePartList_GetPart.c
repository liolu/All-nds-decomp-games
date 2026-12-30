#include "m2c.h"
#include "ov004_class_state.h"

s32 SpritePartList_GetPart(SpritePartList *self, s32 index) {
    u16 *data;

    data = ((void *) self->unk_4);
    if ((data == NULL) || (index >= *data)) {
        return 0;
    }
    return (index * 0xC) + (s32) ((u8 *) (u8 *) data + 4);
}
