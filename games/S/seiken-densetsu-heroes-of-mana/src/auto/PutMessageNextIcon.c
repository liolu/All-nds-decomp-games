/* compiler: 2.0/sp1p5 -O2,p -profile */
#include "m2c.h"

typedef struct {
    u32 mode : 2;
    u32 rest : 30;
    u8 pad4[0x10];
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Pane;

typedef struct {
    u8 pad[0x4C];
    u32 lo : 11;
    u32 side : 1;
    u32 hi : 20;
    u8 pad50[4];
    Pane pane[2];
    u8 pad8c[0xD0 - 0x8C];
} Win;

typedef struct Icon {
    u8 pad[0x3E];
    u8 f3e;
    u8 pad3f[0x78 - 0x3F];
    struct Icon **owner;
} Icon;

typedef struct {
    Win win[2];
    u8 pad1a0[4];
    Icon *icon;
} WinSys;

typedef struct {
    u8 pad[0x204];
    u16 pal;
    u8 pad206[0x4B0 - 0x206];
} Rec;

typedef struct {
    u8 pad[0x368];
    Rec r[2];
} Scr;

typedef struct {
    u8 pad[0x12C];
    s32 f12c;
    u8 pad130[0x78C - 0x130];
    u8 obj[4];
} Ctx;

extern Scr *data_ov000_0204d46c;
extern WinSys *data_ov000_0204d470;
extern Ctx *data_ov000_0204d468;
extern void DeleteMessageNextIcon(void);
extern Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutMessageNextIcon(s32 idx) {
    u16 pal;
    u32 side;

    pal  = data_ov000_0204d46c->r[idx].pal;
    side = data_ov000_0204d470->win[idx].side;
    if (data_ov000_0204d468 == NULL) {
        return;
    }
    DeleteMessageNextIcon();
    if (data_ov000_0204d470->win[idx].pane[side].mode == 0) {
        return;
    }
    data_ov000_0204d470->icon = SetStatusIcon(
        0xFFFF, 0x24, (data_ov000_0204d470->win[idx].pane[side].x + (data_ov000_0204d470->win[idx].pane[side].w - 2)) << 3,
        (data_ov000_0204d470->win[idx].pane[side].y + data_ov000_0204d470->win[idx].pane[side].h) << 3, pal, 0, 0,
        data_ov000_0204d468->obj, data_ov000_0204d468->f12c, idx);
    data_ov000_0204d470->icon->f3e |= 0x80;
    data_ov000_0204d470->icon->owner = &data_ov000_0204d470->icon;
}
