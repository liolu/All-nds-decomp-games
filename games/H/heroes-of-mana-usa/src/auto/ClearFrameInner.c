/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 width;
    s16 height;
} PaneRect;

typedef struct {
    u32 mode : 2;
    u32 unk_0_2 : 30;
    u8 unk_4[0x10];
    PaneRect rect;
} PaneView;

typedef struct {
    u8 unk_0[0x40];
    u32 firstTile : 16;
    u32 tileCount : 16;
    u8 unk_44[0x4C - 0x44];
    u32 unk_4C_0 : 7;
    u32 framePalette : 4;
    u32 paneNo : 1;
    u32 unk_4C_12 : 20;
    u8 unk_50[4];
    PaneView panes[2];
    u8 unk_8C[0xC4 - 0x8C];
    u16 *screenVram;
    u8 unk_C8[0xD0 - 0xC8];
} WindowView;

typedef struct {
    WindowView windows[2];
    u8 unk_1A0[0x346 - 0x1A0];
    u16 choiceCount;
} MessageView;

extern MessageSystem *gMessage;
extern void deleteComObjByComnoRect(void *, s32, s32);

void ClearFrameInner(s32 winNo) {
    WindowView *window;
    u16 *tilemap;
    s32 x;
    s32 y;
    PaneRect *rect;
    u16 fill;
    u16 palette;

    window  = &((MessageView *) gMessage)->windows[winNo];
    palette = window->framePalette << 12;
    rect    = &window->panes[window->paneNo].rect;
    tilemap = window->screenVram;
    switch (window->panes[window->paneNo].mode) {
        case 0:
            fill = 0;
            break;
        case 1:
            fill = window->firstTile + 7 + palette;
            break;
    }
    for (y = rect->y + 1; y < rect->y + rect->height; y++) {
        for (x = rect->x + 1; x < rect->x + rect->width; x++) {
            tilemap[y * 32 + x] = fill;
        }
    }
    deleteComObjByComnoRect(gBattle->icons_arr, 0xFFAB, 0xFFAB + 4);
    ((MessageView *) gMessage)->choiceCount = 0;
}
