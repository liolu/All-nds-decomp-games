/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} MessageBounds;

extern MessageSystem *gMessage;
void InitMessageScreenForDS(int);

void MessageRectChangeForInShip(MessageBounds *bounds, int screen) {
    int i;
    int paneNo;
    u16 j;

    InitMessageScreenForDS(screen);
    paneNo = gMessage->windows[screen].paneNo;
    for (i = 0; i < (gMessage->unk_338_4 ? gMessage->windows[screen].panes[gMessage->windows[screen].paneNo].height
                                         : gMessage->windows[screen].panes[gMessage->windows[screen].paneNo].height - 1) /
                            2 +
                        1;
         i++) {
        if (gMessage->windows[screen].panes[paneNo].lineTiles_arr[i] != 0) {
            for (j = 0; j < gMessage->windows[screen].panes[paneNo].cnt; j++) {
                int tile = j + gMessage->windows[screen].panes[paneNo].lineTiles_arr[i];
                gMessage->windows[screen].usedTiles[tile >> 5] &= ~(1 << (tile & 0x1F));
            }
            gMessage->windows[screen].panes[paneNo].lineTiles_arr[i] = 0;
        }
    }
    gMessage->windows[screen].panes[paneNo].x      = bounds->x;
    gMessage->windows[screen].panes[paneNo].y      = bounds->y;
    gMessage->windows[screen].panes[paneNo].width  = bounds->width - 1;
    gMessage->windows[screen].panes[paneNo].height = bounds->height - 1;
    gMessage->windows[screen].panes[paneNo].cnt    = (gMessage->windows[screen].panes[paneNo].width + 1) * 2;
    gMessage->unk_338_4                            = 1;
}
