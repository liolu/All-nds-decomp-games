/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct {
    /* 0x00 */ u16 *cells;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ s32 unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1D];
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0x54];
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
} Frame;

struct Window;

struct Item {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void update(Window *window, int index);
};

struct Window {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void setItemsVisible(int visible);
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Frame *frame;
    /* 0x40 */ s32 unk_40;
    /* 0x44 */ Item *items[16];
    /* 0x84 */ int flags;
    /* 0x88 */ u8 unk_88[0x14];
    /* 0x9C */ int itemCount;
    /* 0xA0 */ u8 unk_A0[0x10];
    /* 0xB0 */ int firstItem;
    /* 0xB4 */ u8 unk_B4[0xC];
    /* 0xC0 */ int choice;
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
};

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, u8 visible) {
    canvas->visible = visible;
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Window_SetVisible(Window *self, u8 visible) {
    if (self->canvas != NULL) {
        Canvas_SetVisible(self->canvas, visible);
    }
    self->visible = visible;
    self->dirty   = 1;
}

extern "C" void func_02080620(Window *self) {
    int i;
    int index;

    if (self->step == 0) {
        Window_SetVisible(self, 1);
        self->frame->opening = 1;
        self->step++;
        return;
    }
    if (self->frame->busy != 0) {
        return;
    }
    index = self->firstItem;
    for (i = 0; i < self->itemCount; i++, index++) {
        self->items[i]->update(self, index);
    }
    self->setItemsVisible(1);
    self->opening = 0;
    if (!(self->flags & 1)) {
        self->state = 0;
        return;
    }
    self->state  = 2;
    self->step   = 0;
    self->result = 0;
}
