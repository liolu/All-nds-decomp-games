#include "m2c.h"

extern s32 CARD_EnableFlag;
s32 OS_Terminate();

s32 CARD_IsEnabled();

s32 CARD_IsEnabled(void) {
    return CARD_EnableFlag;
}

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    OS_Terminate();
}
