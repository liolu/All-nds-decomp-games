#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneCamera_SetTarget(s32, void *);
s32 ObjMotion_GetPosition(void *, void *);

void PivotMotionEvent_Update(PivotMotionEvent *self) {
    s32 position[3];
    u8 *obj;

    obj = ((void *) self->unk_3C);
    (*(void (**)(u8 *))((u8 *) M2C_FIELD(obj, u8 **, 0) + 0x10))(obj);
    ObjMotion_GetPosition(position, ((void *) self->unk_3C));
    SceneCamera_SetTarget(self->unk_40, position);
}
