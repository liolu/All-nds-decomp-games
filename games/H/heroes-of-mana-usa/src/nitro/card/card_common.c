#include "m2c.h"

extern s32 data_0203a700;
M2C_UNK OS_Terminate();

s32 CARD_IsEnabled();

s32 CARD_IsEnabled(void) {
    return data_0203a700;
}

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    OS_Terminate();
}
