#include "m2c.h"

extern void *sFade;

u8 WifiSetupFade_IsBusy(s32 screen) {
    void *fade;

    if (screen == 1) {
        fade = sFade;
    } else {
        fade = sFade + 0xC;
    }
    return M2C_FIELD(fade, u8 *, 9);
}
