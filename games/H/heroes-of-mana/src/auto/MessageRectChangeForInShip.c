/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

typedef struct {
    u32 mode : 2;
    u32 rest : 30;
    u16 line[7];
    u16 n;
    Rect rect;
} Pane;

typedef struct {
    u32 unk_0[2];
    u32 used[17];
    u32 lo : 11;
    u32 side : 1;
    u32 hi : 20;
    u8 unk_50[4];
    Pane pane[2];
    u8 unk_8c[0xD0 - 0x8C];
} Win;

typedef struct {
    Win win[2];
    u8 unk_1a0[0x338 - 0x1A0];
    u16 f0 : 4;
    u16 f4 : 1;
    u16 f5 : 11;
} Sys;

extern Sys *data_ov000_02051550;
void InitMessageScreenForDS(int);

void MessageRectChangeForInShip(Rect *rect, int idx) {
    int i;
    int k;
    u16 j;

    InitMessageScreenForDS(idx);
    k = data_ov000_02051550->win[idx].side;
    for (i = 0;
         i < (data_ov000_02051550->f4 ? data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.h
                                      : data_ov000_02051550->win[idx].pane[data_ov000_02051550->win[idx].side].rect.h - 1) /
                     2 +
                 1;
         i++) {
        if (data_ov000_02051550->win[idx].pane[k].line[i] != 0) {
            for (j = 0; j < data_ov000_02051550->win[idx].pane[k].n; j++) {
                int b = j + data_ov000_02051550->win[idx].pane[k].line[i];
                data_ov000_02051550->win[idx].used[b >> 5] &= ~(1 << (b & 0x1F));
            }
            data_ov000_02051550->win[idx].pane[k].line[i] = 0;
        }
    }
    data_ov000_02051550->win[idx].pane[k].rect.x = rect->x;
    data_ov000_02051550->win[idx].pane[k].rect.y = rect->y;
    data_ov000_02051550->win[idx].pane[k].rect.w = rect->w - 1;
    data_ov000_02051550->win[idx].pane[k].rect.h = rect->h - 1;
    data_ov000_02051550->win[idx].pane[k].n      = (data_ov000_02051550->win[idx].pane[k].rect.w + 1) * 2;
    data_ov000_02051550->f4                      = 1;
}
