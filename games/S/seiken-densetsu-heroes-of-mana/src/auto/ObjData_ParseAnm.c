#include "m2c.h"
#include "ov004_class_state.h"

s32 ObjData_ParseAnm(ObjData *self, u16 *section) {
    if (section == NULL) {
        return 0;
    }
    self->animCount = (u16) *section;
    self->unk_14    = (void *) ((u8 *) section + 4);
    return 1;
}
