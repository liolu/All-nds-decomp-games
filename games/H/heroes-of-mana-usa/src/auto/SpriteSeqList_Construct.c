#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gSpriteSeqListVtable;

void SpriteSeqList_Construct(SpriteSeqList *list) {
    list->unk_0 = &gSpriteSeqListVtable;
    list->unk_4 = 0;
}
