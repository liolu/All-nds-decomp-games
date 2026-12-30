/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern MessageSystem *gMessage;
void DeleteFrameMes(u16 idx, s32 n) {
    s32 x;
    s32 y;
    u16 *buf;
    if (gMessage->windows[idx].panes[n].mode) {
        buf = gMessage->windows[idx].screenVram + gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].x +
              (gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].y - 2) * 32;
        for (y = 0; y <= gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].height + 2; y++) {
            for (x = 0; x <= gMessage->windows[idx].panes[gMessage->windows[idx].paneNo].width; x++) {
                buf[x] = 0;
            }
            buf += 32;
        }
        gMessage->windows[idx].panes[n].mode = 0;
    }
}
