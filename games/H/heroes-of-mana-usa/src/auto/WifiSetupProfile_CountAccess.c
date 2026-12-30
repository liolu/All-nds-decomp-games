#include "m2c.h"
#include "ov123_class_state.h"

void WifiSetupProfile_CountAccess(WifiSetupProfile *self, void *date) {
    if ((M2C_FIELD(date, u16 *, 0) == self->unk_2C) && (M2C_FIELD(date, u8 *, 2) == self->unk_2E) &&
        (M2C_FIELD(date, u8 *, 3) == self->unk_2F)) {
        return;
    }
    self->accessCount += 1;
}
