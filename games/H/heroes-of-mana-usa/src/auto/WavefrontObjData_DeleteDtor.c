#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 ObjMeshFrame_Destruct;

void *WavefrontObjData_DeleteDtor(WavefrontObjData *self) {
    MSL_DeleteArray(self->unk_C, 0x18, 8, &ObjMeshFrame_Destruct);
    MSL_OperatorDelete(self);
    return self;
}
