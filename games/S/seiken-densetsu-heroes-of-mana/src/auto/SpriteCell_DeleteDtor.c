#include "m2c.h"

void SpriteCell_ReleaseTexture(u8 *, s32);
void MSL_OperatorDeleteArray(s32);
void SpritePartList_Destruct(u8 *);
void ObjData_Destruct(u8 *);
void MSL_OperatorDelete(u8 *);
extern u8 data_ov004_020ca868;

u8 *SpriteCell_DeleteDtor(u8 *self) {
    s32 i;
    *(u8 **) self = &data_ov004_020ca868;
    for (i = 0; i < *(s32 *) (self + 0x34); i++) {
        SpriteCell_ReleaseTexture(self, (*(s32 **) (self + 0x38))[i]);
    }
    MSL_OperatorDeleteArray(*(s32 *) (self + 0x38));
    SpritePartList_Destruct(self + 0x28);
    ObjData_Destruct(self + 4);
    MSL_OperatorDelete(self);
    return self;
}
