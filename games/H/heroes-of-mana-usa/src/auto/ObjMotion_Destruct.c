#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(s32);
extern M2C_UNK gObjMotionVtable;

void *ObjMotion_Destruct(ObjMotion *self) {
    self->unk_0 = &gObjMotionVtable;
    MSL_OperatorDelete(((s32) self->unk_44));
    return self;
}
