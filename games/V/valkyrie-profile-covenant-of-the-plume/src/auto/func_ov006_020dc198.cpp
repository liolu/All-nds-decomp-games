/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020dc198 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {

typedef struct Window {
    void **vtbl;        /* 0x00 */
    u8 unk_04[0x2C];
    s32 busy;           /* 0x30 */
    s32 step;           /* 0x34 */
    u8 unk_38[0x1C];
    s32 y;              /* 0x54 */
    s32 width;          /* 0x58 */
    u8 count;           /* 0x5C */
    u8 rows;            /* 0x5D */
    u8 unk_5E[3];
    u8 cursor;          /* 0x61 */
    u8 unk_62;
    u8 wrap;            /* 0x63 */
} Window;

typedef struct Shop {
    u8 unk_00[0x41C];
    u8 items;           /* 0x41C */
} Shop;

typedef struct Task {
    u8 unk_00[0x14];
    u8 flags;           /* 0x14 */
    u8 unk_15[3];
    s32 unk_18;         /* 0x18 */
    s32 state;          /* 0x1C */
    Shop *shop;         /* 0x20 */
    u8 unk_24[4];
    Window *window;     /* 0x28 */
    u8 unk_2C[0x44];
    s32 timer;          /* 0x70 */
    s32 line;           /* 0x74 */
} Task;

extern void *data_020a9b6c[];
extern u16 data_020b8258;
extern void *data_020b8260;

void *func_0204e330(u32);
void func_0207d508(Window *);
void func_02080998(Window *, s32, s32, s32, s32, s32);
void func_02067a68(s32, s32);
void func_0204ffe4(void *, Window *);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct RealWindow : public Window {
    RealWindow() {
        func_0207d508(this);
        vtbl = data_020a9b6c;
    }
};

extern "C" {

static inline void SetList(Window *w, u8 count, s32 y) {
    w->count = count;
    w->y     = y;
}

static inline void SetRows(Window *w, u8 rows, s32 width) {
    w->rows  = rows;
    w->width = width;
}

void func_ov006_020dc198(Task *self) {
    switch (self->state) {
        case 0:
            self->timer = 30;
            self->state++;
            break;
        case 1:
            self->timer -= data_020b8258;
            if (self->timer <= 0) {
                Window *w;

                func_02067a68(1, 0x28);
                w            = new RealWindow;
                self->window = w;
                func_02080998(w, 5, 8, 0x16, 4, 0x11);
                w->busy = 1;
                w->step = 0;
                SetList(w, self->shop->items, self->line + 0x9D);
                SetRows(w, self->shop->items, 0x14);
                w->wrap   = 1;
                w->cursor = 1;
                func_0204ffe4(data_020b8260, w);
                self->state++;
            }
            break;
        case 2:
            if (self->window->busy == 0) {
                (*(void (**)(Window *, s32))((u8 *) self->window->vtbl + 0x1C))(self->window, 0);
                self->window = 0;
                self->unk_18 = 0;
                self->flags |= 1;
            }
            break;
    }
}
}
