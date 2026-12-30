#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneEventData_Construct();
extern M2C_UNK gUnitSelectorVtable;
extern M2C_UNK gUnitShadowChangeEventDataVtable;

void *UnitShadowData_ConstructLocal(UnitShadowData *self) {
    SceneEventData_Construct();
    self->unk_0  = &gUnitShadowChangeEventDataVtable;
    self->unk_10 = &gUnitSelectorVtable;
    return self;
}
