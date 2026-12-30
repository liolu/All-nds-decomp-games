#include "m2c.h"
#include "ov004_class_state.h"

s32 ObjData_ParseSps(ObjData *self, s32 section) {
    if (section == 0) {
        return 0;
    }
    self->unk_C = section + 4;
    return 1;
}
