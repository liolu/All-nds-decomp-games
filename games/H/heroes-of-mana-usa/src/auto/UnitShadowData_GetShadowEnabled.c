#include "m2c.h"
#include "ov004_class_state.h"

u8 UnitShadowData_GetShadowEnabled(UnitShadowData *self) {
    return self->shadowEnabled;
}
