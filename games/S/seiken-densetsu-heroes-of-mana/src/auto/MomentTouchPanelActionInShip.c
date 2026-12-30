/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern DisplayWork *gDisplay;

u32 getComIcon(s32, s32, s32);
void PutOffButton(void);

s32 MomentTouchPanelActionInShip(void) {
    s32 id;
    ShipScreen *o;

    id = getComIcon(gShipScreen->icons, gDisplay->touchX, gDisplay->touchY);
    if ((u32) id >= 0xff09 && (u32) id <= 0xff09 + 0x11) {
        if (gShipScreen->listShown != 0) {
            gShipScreen->pressedKind = 1;
        }
        o = gShipScreen;
        if (o->selectedFacility != id - 0xff0a) {
            o->pressedIcon = o->selectedFacility + 0xff0a;
            PutOffButton();
        }
    } else if ((u32) id >= 0xff1b && (u32) id <= 0xff1b + 9) {
        if (gShipScreen->listShown != 0) {
            gShipScreen->pressedKind = 7;
        }
        o = gShipScreen;
        if (o->selectedListIndex != id - 0xff1c) {
            o->pressedIcon = o->selectedListIndex + 0xff1c;
        }
    } else if ((u32) id >= 0xff25 && (u32) id <= 0xff25 + 10) {
        if (gShipScreen->listShown != 0) {
            gShipScreen->pressedKind = 10;
        }
        o = gShipScreen;
        if (o->selectedCount != id - 0xff26) {
            if ((gComIconHit.cur->param - 0x50) % 3 != 2) {
                o->pressedIcon = o->selectedCount + 0xff26;
                PutOffButton();
            }
        }
    } else {
        switch (id) {
            case 0xff06:
                if (gShipScreen->listShown != 0) {
                    gShipScreen->pressedKind = 2;
                    gShipScreen->repeatWait  = 0x14;
                }
                break;
            case 0xff07:
                if (gShipScreen->listShown != 0) {
                    gShipScreen->pressedKind = 3;
                    gShipScreen->repeatWait  = 0x14;
                }
                break;
            case 0xff6f:
            case 0xff70:
                gShipScreen->pressedKind = 4;
                break;
            case 0xff01:
                gShipScreen->pressedKind = 5;
                break;
            case 0xff6a:
                gShipScreen->pressedKind = 9;
                break;
            case 0xff68:
                gShipScreen->pressedKind = 8;
                break;
            case 0xff34:
            case 0xff35:
                gShipScreen->pressedKind = 6;
                break;
            case 0xff65:
                break;
        }
    }
    return 1;
}
