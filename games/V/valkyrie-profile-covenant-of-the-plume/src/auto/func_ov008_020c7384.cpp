/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct TileMap {
    u8 pad_00[4];
    u16 tiles[32][32];
    u8 pad_804[0xC];
    s8 dirty;
};
struct Child {
    u8 pad_00[0x10];
    virtual void v0();
    virtual void v1(s32 a);
    u8 pad_14[0x10];
};
struct Inner {
    virtual void v0();
    virtual void v1(s32 a);
};
struct Task {
    u8 pad_00[0x10];
    u8 inner[0x14];
    void *vt;
};
struct Window {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void OnOpen();
    u8 pad_04[0x14];
    u8 *task;
    u8 pad_1C[0x44];
    TileMap *map;
    u16 tl, t, tr, l, c, r, bl, b, br;
    u8 pad_76[6];
    s32 state;
    s8 w, h, x, y;
    s8 f84, f85, f86, f87, f88, f89, f8A;
    u8 pal;
    u8 step;
    u8 pad_8D[7];
    s8 f94;
};
extern "C" {
void func_ov008_020ccfd8(TileMap *map, s32 x, s32 y, s32 w, s32 h, u16 tile, u8 pal);

static inline void SetTile(TileMap *map, s32 x, s32 y, u16 tile, u8 pal) {
    map->tiles[y][x] = tile | (pal << 12);
    map->dirty       = 1;
}

void func_ov008_020c7384(Window *self) {
    TileMap *map = self->map;
    switch (self->state) {
        case 0:
            self->y -= self->step;
            if (self->y < self->f87) {
                self->y = self->f87;
            }
            self->h = (self->f85 - self->y) * 2;
            if (self->h > self->f88) {
                self->h = self->f88;
            }
            if (self->f88 % 2) {
                self->h++;
            }
            if (self->h >= self->f88) {
                u8 *t = self->task;
                (*(void (**)(void *, s32))(*(u8 **) (t + 0x24) + 4))(t + 0x10, 0);
                self->OnOpen();
                self->f94   = 1;
                self->state = 1;
            }
            break;
        case 2:
            self->y += self->step;
            if (self->y > self->f87) {
                self->y = self->f87;
            }
            self->h = (self->f87 - self->y) * 2;
            if (self->h < 0) {
                self->h = 0;
            }
            if (self->h <= 0) {
                self->state = 3;
            }
            break;
    }
    if (self->h < 2) {
        return;
    }
    {
        s8 x   = self->x;
        s8 y   = self->y;
        s8 w   = self->w - 1;
        s8 h   = self->h - 1;
        u8 pal = self->pal;
        SetTile(map, x, y, self->tl, pal);
        SetTile(map, x + w, y, self->tr, pal);
        SetTile(map, x, y + h, self->bl, pal);
        SetTile(map, x + w, y + h, self->br, pal);
        func_ov008_020ccfd8(map, x + 1, y, w - 1, 1, self->t, pal);
        func_ov008_020ccfd8(map, x + 1, y + h, w - 1, 1, self->b, pal);
        func_ov008_020ccfd8(map, x, y + 1, 1, h - 1, self->l, pal);
        func_ov008_020ccfd8(map, x + w, y + 1, 1, h - 1, self->r, pal);
        func_ov008_020ccfd8(map, (s8) (x + 1), (s8) (y + 1), (s8) (w - 1), (s8) (h - 1), self->c, pal);
    }
}
}
