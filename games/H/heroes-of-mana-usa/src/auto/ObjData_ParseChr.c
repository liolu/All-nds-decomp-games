#include "m2c.h"
#include "ov004_class_state.h"

s32 ObjData_ParseChr(ObjData *self, u16 *section) {
    if (section == NULL) {
        return 0;
    }
    self->chrCount = (u16) *section;
    self->chrData  = (void *) ((u8 *) section + 4);
    return 1;
}
