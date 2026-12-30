/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern s32 GetTouchPanelStatus(void);
extern void Ring_SoundEffect(s32);
extern void SetStatusIcon(s32, s32, u16, u16, s32, s32, s32, s32 **, s32, s32);
extern void deleteComObj(s32 **);
extern DisplayWork *gDisplay;

void SetTouchPosThereInShip(void) {
    s32 touchStatus;
    s32 *cursor;

    touchStatus = GetTouchPanelStatus();
    if ((touchStatus == 1) || (touchStatus == 3)) {
        cursor = gShipScreen->touchIcon;
        if (cursor == NULL) {
            SetStatusIcon(0xFFFF, 1, gDisplay->touchX_u16, gDisplay->touchY_u16, gShipScreen->iconPalette, 0, 0,
                          &gShipScreen->touchIcon, gShipScreen->touchIconData, 0);
            Ring_SoundEffect(0x65);
        } else {
            cursor[0] = gDisplay->touchX_u16;
            cursor[1] = gDisplay->touchY_u16;
        }
    } else {
        if (gShipScreen->touchIcon != NULL) {
            deleteComObj(&gShipScreen->touchIcon);
            gShipScreen->touchIcon = NULL;
        }
    }
}
