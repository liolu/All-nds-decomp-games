#include "m2c.h"
#include "ov004_class_state.h"

s32 SpriteSeqList_SetData(SpriteSeqList *list, s32 data) {
    list->unk_4 = data;
    return 1;
}
