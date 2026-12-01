#include "m2c.h"

extern s32 cardi_arg;

M2C_UNK OS_Terminate();

s32 CARD_IsEnabled();

void CARD_CheckEnabled(void) {
    if (CARD_IsEnabled() != 0) {
        return;
    }
    OS_Terminate();
}
