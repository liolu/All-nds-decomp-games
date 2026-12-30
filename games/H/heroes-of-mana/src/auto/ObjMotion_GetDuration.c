#include "m2c.h"
#include "ov004_class_state.h"

s32 ObjMotion_GetDuration(ObjMotion *self) {
    return M2C_FIELD(((void *) self->duration), s32 *, 0x50);
}
