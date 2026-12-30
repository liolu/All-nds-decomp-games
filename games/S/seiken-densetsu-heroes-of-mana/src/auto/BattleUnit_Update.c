#include "m2c.h"
#include "ov004_class_state.h"

s32 BattleUnit_ApplyPendingChanges();
s32 BattleUnit_ApplyColorTint(void *);

void BattleUnit_Update(BattleUnit *self) {
    BattleUnit_ApplyPendingChanges();
    if (!(self->unk_B8 & 0x40)) {
        return;
    }
    BattleUnit_ApplyColorTint(self);
    self->unk_B8 = (u16) (self->unk_B8 & ~0x40);
}
