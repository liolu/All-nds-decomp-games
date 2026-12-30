#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_DeleteArray(s32, s32, s32, s32 *);
extern s32 KeyingColorKey_Destruct;

void *KeyingColorCurveData_DeleteDtor(KeyingColorCurveData *self) {
    MSL_DeleteArray(self->unk_C, 0xC, 8, &KeyingColorKey_Destruct);
    MSL_OperatorDelete(self);
    return self;
}
