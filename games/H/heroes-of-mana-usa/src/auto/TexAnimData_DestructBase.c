#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 TexAnimFrame_Destruct;

void *TexAnimData_DestructBase(TexAnimData *self) {
    MSL_DeleteArray(self->unk_C, 0x1C, 8, &TexAnimFrame_Destruct);
    return self;
}
