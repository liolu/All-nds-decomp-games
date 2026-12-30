/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 GetRnd(void);

s32 CanIUseSPwaza(Unit *unit) {
    if (M2C_FIELD(((void *) unit->status), u16 *, 0x16) == 0) {
        return 0;
    }
    if ((unit->effectFlags & 0x660) != 0) {
        if ((s32) GetRnd() % 100 < 100) {
            return 1;
        }
    }
    if ((unit->effectFlags & 8) != 0) {
        if ((s32) GetRnd() % 100 < 30) {
            return 1;
        }
    }
    return 0;
}
