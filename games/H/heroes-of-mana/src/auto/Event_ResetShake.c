#include "m2c.h"
#include "ov119_state.h"

void Event_ResetShake(EventBgShakeState *shake) {
    shake->unk_0_0 = 0;
    shake->unk_18  = 0;
    shake->unk_14  = 0;
}
