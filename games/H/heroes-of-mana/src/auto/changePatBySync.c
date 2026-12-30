/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 GetHowManyCariSt(u16);
s32 GetNoCariStByJunban(u16, u32);
extern u8 gCariStIconTable[];

void changePatBySync(ComIcon *icon) {
    Unit *unit;
    u8 c;

    unit = &gUnits[icon->param];
    if ((unit->effectFlags & 0x7FFF) == 0) {
        M2C_FIELD(icon, s32 *, 0xC) &= ~1;
    } else {
        M2C_FIELD(icon, s32 *, 0xC) = (M2C_FIELD(icon, s32 *, 0xC) & ~1) | 1;
        c                           = gCariStIconTable[GetNoCariStByJunban((u16) unit->effectFlags,
                                                                           ((u32) gBattle->frame >> 5) % GetHowManyCariSt((u16) unit->effectFlags))];
        if (icon->animNo != c) {
            icon->animNo       = c;
            icon->animFrame    = 0;
            icon->loadFlags[0] = 0x8000;
        }
    }
}
