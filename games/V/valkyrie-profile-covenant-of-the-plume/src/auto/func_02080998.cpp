/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02080998 */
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

struct Label {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1F];
    s16 marginY;
    u8 unk_3E[0xE];
    Label() {
        func_0207f318(this);
    }
    ~Label();
};

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Frame *titleFrame;
    /* 0x40 */ Frame *frame;
    /* 0x44 */ Label *title;
    /* 0x48 */ Label *text;
    /* 0x4C */ Cursor *cursor;
    /* 0x50 */ int flags;
    /* 0x54 */ int unk_54;
    /* 0x58 */ int unk_58;
    /* 0x5C */ u8 opening;
    /* 0x5D */ u8 closing;
    /* 0x5E */ u8 hasTitle;
    /* 0x5F */ u8 hasFrame;
    /* 0x60 */ u8 hasCursor;
    /* 0x61 */ u8 unk_61;
    /* 0x62 */ u8 unk_62;
    /* 0x63 */ u8 unk_63;
} Window;

typedef struct {
    /* 0x00 */ void *cursorData[2];
} Manager;

extern "C" {
void func_0207d714(void *window, void *child);
void func_0207e09c(Frame *frame, int x, int y, int w, int h, int kind);
void func_0207d6d8(void *window, int plane, int x, int y, int w, int h);
void func_0207e908(Cursor *cursor, void *data, int arg2);
void func_0207ee34(void *text, int x, int y, int w, int h);
void func_0207f1a4(void *text, s8 align);
extern Manager *data_020be12c;

void func_02080998(Window *self, int x, int y, int w, int h, int flags) {
    int frameY   = y;
    int hasTitle = (flags & 0x10) ? 1 : 0;
    int height   = h;

    if (hasTitle) {
        h += 4;
        frameY += 4;
    }
    func_0207d6d8(self, 0, x, y, w, h);
    if (!hasTitle || (flags & 4)) {
        self->hasTitle = 0;
    } else {
        Frame *frame = new Frame;

        self->titleFrame = frame;
        func_0207d714(self, frame);
        func_0207e09c(frame, x, y, w, 4, 4);
        self->hasTitle = 1;
    }
    if (flags & 4) {
        self->hasFrame = 0;
    } else {
        Frame *frame = new Frame;

        self->frame = frame;
        func_0207d714(self, frame);
        func_0207e09c(frame, x, frameY, w, height, 4);
        self->hasFrame = 1;
    }
    if (self->hasTitle != 0) {
        Label *title = new Label;

        self->title = title;
        func_0207d714(self, title);
        func_0207ee34(title, x + 1, y + 1, w - 2, 2);
        title->marginY = 2;
        func_0207f1a4(title, 1);
        title->visible = 0;
        title->dirty   = 1;
    }
    {
        Label *text = new Label;

        self->text = text;
        func_0207d714(self, text);
        func_0207ee34(text, x + 1, frameY + 1, w - 2, height - 2);
        text->marginY = 2;
        func_0207f1a4(text, 1);
        text->visible = 0;
        text->dirty   = 1;
    }
    if (flags & 8) {
        self->hasCursor = 0;
    } else {
        Cursor *cursor = new Cursor;

        self->cursor = cursor;
        func_0207d714(self, cursor);
        func_0207e908(cursor, data_020be12c->cursorData[0], 0);
        cursor->x       = ((x + w) * 8 - 0x14) << 12;
        cursor->y       = ((y + h) * 8) << 12;
        cursor->visible = 0;
        cursor->dirty   = 1;
        self->hasCursor = 1;
    }
    self->flags  = flags;
    self->unk_54 = self->unk_58 = 0;
    self->opening = self->closing = 0;
    self->unk_61 = self->unk_62 = self->unk_63 = 0;
}
}
