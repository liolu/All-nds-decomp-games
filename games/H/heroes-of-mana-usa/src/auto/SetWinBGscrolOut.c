/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;

void SetWinBGscrolOut(void) {
    gMessage->scrollStep = 0;
    gMessage->textFlags  = (u16) (gMessage->textFlags | 0x40);
    if (gMessage->scrollRemaining == 0) {
        gMessage->scrollRemaining = 1;
    }
}
