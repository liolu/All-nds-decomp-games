#include "m2c.h"

extern s32 data_0203c4dc;
M2C_UNK func_02010910();

s32 CARD_IsEnabled();

s32 CARD_IsEnabled(void) {
    return data_0203c4dc;
}

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    func_02010910();
}
