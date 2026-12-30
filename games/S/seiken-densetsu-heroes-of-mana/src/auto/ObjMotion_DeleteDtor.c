#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
extern M2C_UNK gObjMotionVtable;

void *ObjMotion_DeleteDtor(ObjMotion *self) {
    self->unk_0 = &gObjMotionVtable;
    MSL_OperatorDelete(((void *) self->unk_44));
    MSL_OperatorDelete(self);
    return self;
}
