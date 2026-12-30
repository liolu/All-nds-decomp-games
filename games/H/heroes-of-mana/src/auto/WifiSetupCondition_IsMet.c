#include "m2c.h"
#include "ov123_class_state.h"

s32 WifiSetupCondition_IsGameFlagSet(u16);

s32 WifiSetupCondition_IsMet(WifiSetupCondition *self, u16 flagId, u32 rank) {
    s32 i;

    if ((self->unk_4 & 1) && (WifiSetupCondition_IsGameFlagSet(flagId) == 0)) {
        return 0;
    }
    if ((self->unk_4 & 2) && (WifiSetupCondition_IsGameFlagSet((u16) (M2C_FIELD(self, u16 *, 6) + 0x32)) == 0)) {
        return 0;
    }
    if (self->unk_4 & 4) {
        i = 2;
    loop_8:
        if (WifiSetupCondition_IsGameFlagSet((u16) (i + 0x32)) == 0) {
            return 0;
        }
        i += 1;
        if (i > 0x1B) {
            goto block_11;
        }
        goto loop_8;
    }
block_11:
    if ((self->unk_4 & 8) && ((rank == 0x1F) || (rank < (u32) M2C_FIELD(self, u16 *, 8)))) {
        return 0;
    }
    return 1;
}
