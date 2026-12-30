/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void changeMoveLeftOneChar(ComIcon *icon) {
    u16 iconNo;

    iconNo = icon->comNo;
    if ((iconNo != 0xFF30) && ((u32) iconNo >= 0xFF08) && ((u32) iconNo <= 0xFF32U)) {
        icon->x -= 8;
        if (gShipScreen->state == 0xE) {
            if (icon->x < 0x58) {
                M2C_FIELD(icon, s32 *, 0xC) &= ~1;
            }
        } else if (icon->x < 0x40) {
            M2C_FIELD(icon, s32 *, 0xC) &= ~1;
        }
    }
}
