#include "m2c.h"

void WifiSetupUser_SetScore(void *user, s32 score) {
    s32 clamped;

    clamped = score;
    if (clamped < 0) {
        clamped = 0;
    } else if (clamped > 0xF423F) {
        clamped = 0xF423F;
    }
    M2C_FIELD(user, s32 *, 0x48) = clamped;
}
