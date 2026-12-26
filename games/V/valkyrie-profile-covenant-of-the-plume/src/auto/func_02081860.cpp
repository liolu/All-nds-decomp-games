/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02081860 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" void *func_0204e330(unsigned long size);
inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();
extern "C" {
void func_0207d448(void *widget);
void func_0207e82c(void *widget);
void func_0207f318(void *widget);
void func_0207f3f4(void *widget);
extern int data_020a98d8[];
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
    u8 unk_40[0x38];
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

struct Cursor {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0xF];
    int x;
    int y;
    u8 unk_34[0x50];
    Cursor() {
        func_0207e82c(this);
    }
    ~Cursor();
};

struct Title {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1D];
    s16 marginX;
    s16 marginY;
    u8 unk_3E[0xE];
    Title() {
        func_0207f318(this);
    }
    ~Title();
};

struct Text {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1D];
    s16 marginX;
    s16 marginY;
    u8 unk_3E[0xA];
    Cursor *cursor;
    u8 unk_4C[0x6C];
    s32 unk_B8;
    u8 unk_BC[0x18];
    Text() {
        func_0207f3f4(this);
    }
    ~Text();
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

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Frame *frame;
    /* 0x40 */ Title *title;
    /* 0x44 */ Cursor *cursor;
    /* 0x48 */ Text *text;
    /* 0x4C */ int flags;
    /* 0x50 */ s16 unk_50;
    /* 0x52 */ s16 unk_52;
    /* 0x54 */ u8 unk_54;
    /* 0x55 */ u8 unk_55;
    /* 0x56 */ u8 hasFrame;
    /* 0x57 */ u8 hasTitle;
    /* 0x58 */ u8 hasCursor;
    /* 0x59 */ u8 hasSound;
    /* 0x5A */ u8 unk_5A;
    /* 0x5B */ u8 unk_5B;
    /* 0x5C */ u8 opening;
    /* 0x5D */ u8 closing;
} Window;

typedef struct {
    /* 0x00 */ void *cursorData[2];
} Manager;

typedef struct {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u32 unk_04_0 : 3;
    u32 unk_04_3 : 1;
} Config;

extern "C" {
int func_0207d714(void *window, void *child);
int func_0207e09c(Frame *frame, int x, int y, int w, int h, int kind);
int func_0207d6d8(void *window, int plane, int x, int y, int w, int h);
int func_0207e908(Cursor *cursor, void *data, int arg2);
int func_0207ee34(void *text, int x, int y, int w, int h);
extern Config data_020b8c00;
extern Manager *data_020be12c;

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

static inline void Text_SetMargin(Text *text, s16 x, s16 y) {
    text->marginX = x;
    text->marginY = y;
}

static inline void Title_SetMargin(Title *text, s16 x, s16 y) {
    text->marginX = x;
    text->marginY = y;
}

void func_02081860(Window *self, int plane, int x, int y, int w, int h, int flags) {
    func_0207d6d8(self, plane, x, y, w, h);
    if (flags & 2) {
        self->hasFrame = 0;
    } else {
        Frame *frame = new Frame;

        self->frame = frame;
        func_0207d714(self, frame);
        func_0207e09c(frame, x, y, w, h, 4);
        self->hasFrame = 1;
    }
    if (flags & 4) {
        self->hasTitle = 0;
    } else {
        Title *title = new Title;

        self->title = title;
        func_0207d714(self, title);
        func_0207ee34(title, x + 1, y + 1, w - 2, 2);
        Title_SetMargin(title, 2, 2);
        title->visible = 0;
        title->dirty   = 1;
        self->hasTitle = 1;
    }
    if (flags & 8) {
        self->hasCursor = 0;
    } else {
        Cursor *cursor = new Cursor;

        self->cursor = cursor;
        func_0207d714(self, cursor);
        func_0207e908(cursor, data_020be12c->cursorData[plane], 0);
        cursor->x       = ((x + w) * 8 - 0x14) << 12;
        cursor->y       = ((y + h) * 8) << 12;
        cursor->visible = 0;
        cursor->dirty   = 1;
        self->hasCursor = 1;
    }
    {
        Text *text = new Text;
        int marginX;
        int textY;
        int textH;
        int textW;

        self->text = text;
        func_0207d714(self, text);
        textH   = h - 2;
        textW   = w - 2;
        textY   = y + 1;
        marginX = 0;
        if (self->hasTitle != 0) {
            textH -= 2;
            textY += 2;
            marginX = 4;
        }
        func_0207ee34(text, x + 1, textY, textW, textH);
        Text_SetMargin(text, marginX, 2);
        if (self->hasCursor != 0) {
            text->cursor = self->cursor;
        }
        if (data_020b8c00.unk_04_3) {
            text->unk_B8 = 0;
        }
        text->visible = 0;
        text->dirty   = 1;
    }
    self->hasSound = (flags & 0x10) ? 1 : 0;
    self->flags    = flags;
    self->unk_50 = self->unk_52 = 0;
    self->unk_54 = self->unk_55 = 0;
    self->opening = self->closing = 0;
    self->unk_5A = self->unk_5B = 0;
    Window_SetVisible(self, 0);
}
}
