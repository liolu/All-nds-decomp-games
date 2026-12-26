/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov008_020c8a7c */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
extern int data_0209f7fc[];
extern int data_ov008_020d36bc[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Vec2 {
    s32 x, y;
};

struct Rect {
    s16 x0, y0, x1, y1;
};

struct Link {
    void *vtable;
    Link *next;
    Link *prev;

    Link() {
        vtable = data_0209f7fc;
        next   = 0;
        prev   = 0;
    }
};

struct Button : Link {
    s8 id;
    s32 sound;
    Rect rect;

    Button() {
        vtable  = data_ov008_020d36bc;
        rect.x0 = rect.y0 = rect.x1 = rect.y1 = 0;
    }
};

struct List {
    virtual void v0();
    virtual void v4();
    virtual void add(Button *b);
    s32 pad[4];
};

struct Layout {
    u8 x, y, width, id;
};

struct Font;

struct Self {
    u8 pad_00[0x30];
    List lists[7];
    u8 pad_BC[0xC8 - 0xBC];
    Font *font;
};

struct Loader {
    u8 pad_00[0x48];
    void *touch;
};

extern "C" {
extern u8 data_ov008_020d24c0[];
extern Layout data_ov008_020d2518[];
extern Loader *data_020bd660;
extern Rect data_ov008_020d3624;
Vec2 func_ov008_020c5f6c(Font *font, s32 id, s32 *out);
void func_ov008_020d1fac(void *touch, s32 id, Rect *rect);
}

extern "C" void func_ov008_020c8a7c(Self *self) {
    u8 n = 0;

    for (u8 g = 0; g < 7; g++) {
        u8 count = data_ov008_020d24c0[g];
        for (u8 j = 0; j < count; j++) {
            Button *b = new Button;
            b->sound  = j != 0 ? 0x25 : 0x23;
            b->id     = data_ov008_020d2518[n].id;
            u8 w;
            u8 h;
            u8 dx;
            u8 dy;
            s32 hh;
            u8 full;
            w    = func_ov008_020c5f6c(self->font, b->id, 0).x;
            hh   = func_ov008_020c5f6c(self->font, b->id, 0).y;
            dx   = 0;
            full = (func_ov008_020c5f6c(self->font, b->id, 0).y + 7) / 8 * 8;
            h    = hh;
            dy   = (full - h) / 2;
            if (data_ov008_020d2518[n].width != 0) {
                dx = (data_ov008_020d2518[n].width - w) / 2;
            }
            b->rect.x0 = data_ov008_020d2518[n].x + dx;
            b->rect.y0 = data_ov008_020d2518[n].y + dy;
            b->rect.x1 = b->rect.x0 + w;
            b->rect.y1 = b->rect.y0 + h;
            self->lists[g].add(b);
            Rect r;
            r.x0 = b->rect.x0;
            r.y0 = b->rect.y0;
            r.x1 = b->rect.x1;
            r.y1 = b->rect.y1;
            r.y0 += 0x18;
            r.y1 += 0x18;
            func_ov008_020d1fac(data_020bd660->touch, b->id, &r);
            n++;
        }
    }
    func_ov008_020d1fac(data_020bd660->touch, 0x21, &data_ov008_020d3624);
}
