/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 unk_00[0x3C];
    s32 unk_3C;
} ResA;
typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    u8 unk_2C[0x13];
    s8 palette;
} ResB;
typedef struct {
    u8 unk_00[0xC];
    ResA *a;
    ResB *b;
} Res;
typedef struct {
    u8 unk_00[0x84];
    u32 flags;
    u16 unk_88;
    u8 unk_8A[0xA];
    u16 palette;
} Surface;
typedef struct {
    u8 unk_00[0x50];
    Surface *surface;
} Screen;
extern s8 data_020b8bb0;
void func_02023b74(Surface *);
void func_02024698(Surface *, void *, void *);
void func_020240a0();
void func_020242c4();
void func_02023c1c();
}
struct Item {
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
    virtual s32 isReady();
    virtual void draw();
    u8 unk_04[0x1A];
    u8 visible;
    u8 unk_1F;
    Res *res;
    u8 unk_24[0x38];
    u8 alpha;
    s8 priority;
    s8 palette;
};
struct Layer {
    u8 unk_00[0xD8];
    Screen *screen;
    Item **items;
    s32 count;
    s8 priority;
};
extern "C" void func_0206053c(Layer *self) {
    s32 n;
    s32 i;
    Item *item;
    Surface *surface;
    surface = self->screen->surface;
    func_02023b74(surface);
    n = self->count;
    for (i = 0; i < n; i++) {
        item = self->items[i];
        if (!item->visible && item->isReady()) {
            item->visible = 1;
        }
    }
    for (i = 0; i < n; i++) {
        item = self->items[i];
        if (item->visible) {
            item->res->a->unk_3C = item->res->b->unk_28;
            func_02024698(surface, (u8 *) item->res->a + 0x24, (u8 *) item->res->b + 0x24);
            surface->unk_88 = item->alpha;
            s32 pal         = item->palette;
            if (pal == -1) {
                pal = item->res->b->palette;
            }
            if (pal == -1) {
                surface->flags &= ~0x10;
            } else {
                surface->flags |= 0x10;
                surface->palette = pal;
            }
            data_020b8bb0 = item->priority == -1 ? self->priority : item->priority;
            func_020240a0();
            item->draw();
            func_020242c4();
        }
    }
    func_02023c1c();
}
