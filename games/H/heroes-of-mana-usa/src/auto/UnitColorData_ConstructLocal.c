#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneEventData_Construct();
extern M2C_UNK gUnitSelectorVtable;
extern M2C_UNK gUnitColorEventDataVtable;

void *UnitColorData_ConstructLocal(UnitColorData *self) {
    SceneEventData_Construct();
    self->unk_0  = &gUnitColorEventDataVtable;
    self->unk_10 = &gUnitSelectorVtable;
    return self;
}
