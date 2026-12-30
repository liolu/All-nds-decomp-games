#include "m2c.h"
#include "ov004_class_state.h"

s32 CclPalette_ParsePlt(CclPalette *self, u16 *section) {
    if (section == NULL) {
        return 0;
    }
    self->count  = (u16) *section;
    self->colors = (void *) ((u8 *) section + 4);
    return 1;
}
