#include "m2c.h"
#include "ov123_state.h"

void WifiSetupScrollBar_PressArrow(s8 arrow) {
    s8 frames;

    sScrollBar->state_1C = arrow;
    if (arrow == 2) {
        frames = 4;
    } else {
        frames = 6;
    }
    sScrollBar->event_s8 = frames;
}
