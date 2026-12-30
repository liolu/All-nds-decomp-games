/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct TextRect {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} TextRect;

extern MessageSystem *gMessage;

void deleteComObjByComnoRect(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void FaceReleaseInMessage(s32, s32);
void DeleteNoAnimeObj(void);

void PutMessageEnd(int screen) {
    int pane;
    int x;
    int y;
    u16 *vram;
    TextRect *rect;
    int line;
    u16 tile;
    int usedBit;

    rect = (TextRect *) &gMessage->windows[screen].panes[gMessage->windows[screen].paneNo].x;
    vram = gMessage->windows[screen].screenVram;
    if (gMessage->unk_338_4) {
        for (y = rect->y; y < rect->y + rect->height; y++) {
            for (x = rect->x; x < rect->x + rect->width; x++) {
                vram[y * 32 + x] = 0;
            }
        }
    } else {
        for (y = rect->y; y <= rect->y + rect->height + 1; y++) {
            for (x = rect->x; x <= rect->x + rect->width; x++) {
                vram[y * 32 + x] = 0;
            }
        }
    }
    deleteComObjByComnoRect(&gBattle->icons, 0xffab, 0xffaf);
    pane              = 0;
    gMessage->unk_346 = pane;
    for (; pane < 2; pane++) {
        gMessage->windows[screen].panes[pane].mode   = 0;
        gMessage->windows[screen].panes[pane].x      = 0;
        gMessage->windows[screen].panes[pane].y      = 10;
        gMessage->windows[screen].panes[pane].width  = 0x1f;
        gMessage->windows[screen].panes[pane].height = 7;
        for (line = 0;
             line < (gMessage->unk_338_4 ? gMessage->windows[screen].panes[gMessage->windows[screen].paneNo].height
                                         : gMessage->windows[screen].panes[gMessage->windows[screen].paneNo].height - 1) /
                            2 +
                        1;
             line++) {
            if (gMessage->windows[screen].panes[pane].lineTiles_arr[line] != 0) {
                for (tile = 0; tile < gMessage->windows[screen].panes[pane].cnt; tile++) {
                    usedBit = tile + gMessage->windows[screen].panes[pane].lineTiles_arr[line];
                    gMessage->windows[screen].usedTiles[usedBit >> 5] &= ~(1 << (usedBit & 0x1f));
                }
            }
            gMessage->windows[screen].panes[pane].lineTiles_arr[line] = 0;
        }
    }
    if (gMessage->windows[screen].textBuffer != 0) {
        OS_FreeToHeap(0, -1, gMessage->windows[screen].textBuffer);
        gMessage->windows[screen].textBuffer = 0;
    }
    gMessage->windows[screen].printing = 0;
    FaceReleaseInMessage(0, screen);
    FaceReleaseInMessage(1, screen);
    gMessage->windows[screen].unk_44_7 = 0;
    gMessage->windows[screen].faceSide = 0;
    gMessage->centering                = 0;
    if (!gMessage->busy) {
        DeleteNoAnimeObj();
    }
}
