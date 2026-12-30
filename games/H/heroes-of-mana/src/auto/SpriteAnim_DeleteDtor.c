#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 ObjData_Destruct(void *);
s32 SpritePartList_Destruct(void *);
s32 SpriteSeqList_Destruct(void *);
extern M2C_UNK gSpriteAnimVtable;

void *SpriteAnim_DeleteDtor(SpriteAnim *self) {
    void **currentCell;

    self->unk_0 = &gSpriteAnimVtable;
    currentCell = ((void *) self->currentCell);
    if (currentCell != NULL) {
        (*(void (**)(void *))(*(u8 **) currentCell + 4))(currentCell);
    }
    SpritePartList_Destruct((u8 *) ((u8 *) self) + 0x30);
    SpriteSeqList_Destruct((u8 *) ((u8 *) self) + 0x28);
    ObjData_Destruct((u8 *) ((u8 *) self) + 4);
    MSL_OperatorDelete(self);
    return self;
}
