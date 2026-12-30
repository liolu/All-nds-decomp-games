/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;

void winBGscrolControl(void) {
    s8 remaining;
    s32 step;
    s8 scroll;
    remaining = gMessage->scrollRemaining;
    if (remaining != 0) {
        if (gMessage->unk_338_6_338_6 == 0) {
            step = gDisplay->frameStep * 6;
            if (remaining > step) {
                gMessage->scrollRemaining = remaining - step;
                gMessage->scrollStep      = gDisplay->frameStep * 6;
            } else {
                gMessage->scrollStep      = remaining;
                gMessage->scrollRemaining = 0;
            }
        } else {
            s32 frameStep = gDisplay->frameStep;
            if (frameStep * 6 + remaining < 0x40) {
                gMessage->scrollRemaining = remaining + frameStep * 8;
                gMessage->scrollStep      = (0 - gDisplay->frameStep) * 8;
            } else {
                gMessage->scrollStep      = 0 - (gMessage->scrollPos + 0x40);
                gMessage->scrollRemaining = 0;
            }
        }
        gMessage->scrollPos += gMessage->scrollStep;
        scroll = gMessage->scrollPos;
        if (scroll < -0x40) {
            scroll = -0x40;
        }
        if (gMessage->win0Active != 0) {
            *(s32 *) REG_BG1OFS_ADDR = scroll & 0x1FF;
        }
        if (gMessage->win1Active != 0) {
            *(s32 *) REG_DB_BG1OFS_ADDR = scroll & 0x1FF;
        }
    } else {
        gMessage->scrollStep = 0;
    }
}
