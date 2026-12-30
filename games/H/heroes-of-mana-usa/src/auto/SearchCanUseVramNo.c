/* compiler: 2.0/sp1p5 -profile -O2,p */
#include "game_state.h"
#include "m2c.h"

extern u8 *gDisplay;

u16 SearchCanUseVramNo(u32 count, s32 screen) {
    s32 limit;
    s32 unused;
    BattleState *battle;
    u8 *display;
    u8 *screenBlock;
    u16 charNo;
    u16 found;
    u16 start;

    display = gDisplay;
    battle  = gBattle;
    charNo  = *(u16 *) (display + screen * 0x4b0 + 0x600);
    if (battle->inShip == 0) {
        if (screen == 0) {
            limit = 0x200;
        } else {
            limit = 0x400;
        }
    } else {
        limit = 0x400;
    }
    screenBlock = display + screen * 0x4b0;
    for (;;) {
        if (!(screenBlock[0x580 + ((s32) charNo >> 3)] & (1 << (charNo & 7)))) {
            start = charNo;
            found = 0;
            if (found < count) {
                do {
                    if (screenBlock[0x580 + ((s32) charNo >> 3)] & (1 << (charNo & 7))) {
                        break;
                    }
                    charNo++;
                    found++;
                    if (!(limit > charNo)) {
                        while (1) {
                        }
                    }
                } while (found < count);
            }
            if (found == count) {
                return start;
            }
        }
        if (screenBlock[0x580 + ((s32) charNo >> 3)] == 0xff) {
            charNo = (charNo + 8) & ~7;
        } else {
            charNo += 1;
        }
        if (charNo >= limit) {
            while (1) {
            }
        }
    }
}
