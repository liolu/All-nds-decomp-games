#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneEventData_Construct();
extern M2C_UNK gUnitSelectorVtable;
extern M2C_UNK gUnitAnimChangeEventDataVtable;

void *UnitAnimData_ConstructLocal(UnitAnimData *self) {
    SceneEventData_Construct();
    self->unk_0  = &gUnitAnimChangeEventDataVtable;
    self->unk_10 = &gUnitSelectorVtable;
    return self;
}
