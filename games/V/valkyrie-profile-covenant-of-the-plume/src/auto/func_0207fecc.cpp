/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_0207fecc */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" void *func_0204e330(unsigned long size);
inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();
extern "C" {
void func_0207d448(void *widget);
extern int data_020a98d8[];
extern int data_020a988c[];
}

struct Widget {
    void *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 busy;
    u8 unk_1E[2];
    Widget() {
        func_0207d448(this);
    }
    ~Widget();
};

struct Frame : public Widget {
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    u8 unk_40[0x2E];
    u8 rule;
    u8 unk_6F[7];
    u8 titled;
    u8 unk_77;
    Frame() {
        vtable = data_020a98d8;
        unk_2C = 0;
        unk_28 = 0;
        unk_24 = 0;
        unk_20 = 0;
        unk_3C = 0;
        unk_38 = 0;
        unk_34 = 0;
        unk_30 = 0;
    }
    ~Frame();
};

struct Bar : public Widget {
    u8 unk_20[0x4C];
    Bar() {
        vtable = data_020a988c;
    }
    ~Bar();
};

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

struct Menu {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void *CreateRow(int index);
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Frame *frame;
    /* 0x40 */ Bar *bar;
    /* 0x44 */ void *rows[16];
    /* 0x84 */ int flags;
    /* 0x88 */ int x;
    /* 0x8C */ int y;
    /* 0x90 */ int w;
    /* 0x94 */ s32 h;
    /* 0x98 */ int rowY;
    /* 0x9C */ int rowCount;
    /* 0xA0 */ int rowHeight;
    /* 0xA4 */ u8 unk_A4[0x14];
    /* 0xB8 */ int last;
    /* 0xBC */ u8 unk_BC[0xC];
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 unk_C9;
    /* 0xCA */ u8 unk_CA;
};

extern "C" {
int func_0207d714(void *window, void *child);
int func_0207e09c(Frame *frame, int x, int y, int w, int h, int kind);
int func_0207d6d8(void *window, int plane, int x, int y, int w, int h);
int func_0207dd98(Bar *bar, int kind, int x, int y, int h);
void func_02080220(Menu *self, int a, int b, int c);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, u8 visible) {
    canvas->visible = visible;
    Screen_SetDirty(canvas->screen, canvas->plane);
}

static inline void Menu_SetVisible(Menu *self, u8 visible) {
    if (self->canvas != NULL) {
        Canvas_SetVisible(self->canvas, visible);
    }
    self->visible = visible;
    self->dirty   = 1;
}

static inline void Frame_SetRule(Frame *frame, u8 y) {
    frame->rule  = y;
    frame->dirty = 1;
}

static inline void Frame_SetTitled(Frame *frame, u8 on) {
    frame->titled = on;
    frame->dirty  = 1;
}

void func_0207fecc(Menu *self, int x, int y, int w, int rowCount, int rowHeight, int flags) {
    Frame *frame;
    Bar *bar;
    s32 h;
    u8 titled;
    s32 i;
    int scroll = flags & 2;
    if (scroll) {
        titled = 1;
    } else {
        titled = 0;
    }
    self->rowY = y + 1;
    h          = rowHeight * rowCount + 2;
    if (titled) {
        h += 3;
        self->rowY += 3;
    }
    self->flags     = flags;
    self->x         = x;
    self->y         = y;
    self->w         = w;
    self->h         = h;
    self->rowHeight = rowHeight;
    self->rowCount  = rowCount;
    self->last      = rowCount - 1;
    func_0207d6d8(self, 0, x, y, w, h);
    frame       = new Frame;
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, x, y, w, h, 6);
    if (titled) {
        Frame_SetRule(frame, y + 3);
        Frame_SetTitled(frame, 1);
    }
    bar       = new Bar;
    self->bar = bar;
    func_0207d714(self, bar);
    if (scroll) {
        y += 3;
        h -= 3;
    }
    func_0207dd98(bar, 1, x + w - 2, y, h);
    bar->visible = 0;
    bar->dirty   = 1;
    for (i = 0; i < self->rowCount; i++) {
        self->rows[i] = self->CreateRow(i);
    }
    func_02080220(self, 0, 0, 0);
    self->unk_CA = 0;
    self->unk_C9 = 0;
    self->unk_C8 = 0;
    Menu_SetVisible(self, 0);
}
}
