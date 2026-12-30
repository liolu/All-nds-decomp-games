#include "m2c.h"
#include "ov119_state.h"

s32 Event_UpdateShake(s32 *);
extern EventBgShakeState sEventBgShakes;
extern M2C_UNK sEventPortraitShakes;

void Event_UpdateShakes(void) {
    s32 i;
    u8 *bgShake;
    u8 *portraitShake;

    bgShake       = (u8 *) &sEventBgShakes;
    portraitShake = (u8 *) &sEventPortraitShakes;
    i             = 0;
    do {
        Event_UpdateShake(bgShake);
        Event_UpdateShake(portraitShake);
        Event_UpdateShake(portraitShake + 0x1C);
        i += 1;
        bgShake += 0x1C;
        portraitShake += 0x38;
    } while (i < 2);
    if (!sEventBgShakes.unk_0_0) {
        return;
    }
    if (!sEventBgShakes.unk_1C_0) {
        return;
    }
    sEventBgShakes.unk_14 = sEventBgShakes.unk_30;
    sEventBgShakes.unk_18 = sEventBgShakes.unk_34;
}
