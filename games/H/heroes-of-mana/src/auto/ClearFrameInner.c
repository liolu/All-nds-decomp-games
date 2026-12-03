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
    u8 pad4[0x10];
    Rect rect;
} Pane;

typedef struct {
    u8 pad[0x40];
    u32 tile : 16;
    u32 tilehi : 16;
    u8 pad44[0x4C - 0x44];
    u32 lo : 7;
    u32 pal : 4;
    u32 side : 1;
    u32 hi : 20;
    u8 pad50[4];
    Pane pane[2];
    u8 pad8c[0xC4 - 0x8C];
    u16 *buf;
    u8 padc8[0xD0 - 0xC8];
} Win;

typedef struct {
    Win win[2];
    u8 pad1a0[0x346 - 0x1A0];
    u16 f346;
} WinSys;

typedef struct {
    u8 pad[0x78C];
    u8 obj[4];
} Ctx;

extern WinSys *data_ov000_02051550;
extern Ctx *data_ov000_02051548;
extern void deleteComObjByComnoRect(void *, s32, s32);

void ClearFrameInner(s32 idx) {
    Win *w;
    u16 *buf;
    s32 x;
    s32 y;
    Rect *r;
    u16 fill;
    u16 pal;

    w   = &data_ov000_02051550->win[idx];
    pal = w->pal << 12;
    r   = &w->pane[w->side].rect;
    buf = w->buf;
    switch (w->pane[w->side].mode) {
        case 0:
            fill = 0;
            break;
        case 1:
            fill = w->tile + 7 + pal;
            break;
    }
    for (y = r->y + 1; y < r->y + r->h; y++) {
        for (x = r->x + 1; x < r->x + r->w; x++) {
            buf[y * 32 + x] = fill;
        }
    }
    deleteComObjByComnoRect(data_ov000_02051548->obj, 0xFFAB, 0xFFAB + 4);
    data_ov000_02051550->f346 = 0;
}
