#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneEventData_Construct();
extern M2C_UNK gEventBootEventDataVtable;

void *EventBootData_ConstructLocal(EventBootData *self) {
    SceneEventData_Construct();
    self->unk_0  = &gEventBootEventDataVtable;
    self->unk_14 = 0;
    self->unk_18 = 0;
    self->unk_1C = 0;
    self->unk_20 = 0;
    return self;
}
