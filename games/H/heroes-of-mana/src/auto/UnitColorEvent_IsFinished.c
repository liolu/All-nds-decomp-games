#include "m2c.h"
#include "ov004_class_state.h"

s32 UnitColorData_GetRepeatCount(s32);

s32 UnitColorEvent_IsFinished(UnitColorEvent *self) {
    s32 frame;

    frame = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) ((u8 *) self) + 0x1C)) + 0x14))(
        (*(void **) ((u8 *) ((u8 *) self) + 0x1C)));
    if ((frame >= (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) ((u8 *) self) + 0x1C)) + 0x10))(
                      (*(void **) ((u8 *) ((u8 *) self) + 0x1C)))) &&
        ((s32) self->unk_20 >= UnitColorData_GetRepeatCount(self->unk_14))) {
        return 1;
    }
    return 0;
}
