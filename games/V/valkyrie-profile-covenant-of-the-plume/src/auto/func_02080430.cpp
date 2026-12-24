/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 state;
    /* 0x1E */ u8 unk_1E[2];
    /* 0x20 */ int x;
    /* 0x24 */ int y;
    /* 0x28 */ int width;
    /* 0x2C */ int height;
    /* 0x30 */ int currentX;
    /* 0x34 */ int currentY;
    /* 0x38 */ int currentWidth;
    /* 0x3C */ int currentHeight;
    /* 0x40 */ int centerX;
    /* 0x44 */ int centerY;
    /* 0x48 */ int unk_48;
    /* 0x4C */ int speed;
    /* 0x50 */ u8 unk_50[0x18];
    /* 0x68 */ s16 blinkTimer;
    /* 0x6A */ u8 cursorX;
    /* 0x6B */ u8 cursorY;
    /* 0x6C */ u8 cursorWidth;
    /* 0x6D */ u8 cursorHeight;
    /* 0x6E */ u8 barY;
    /* 0x6F */ u8 blinkCount;
    /* 0x70 */ u8 blinkState;
    /* 0x71 */ u8 moving;
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
    /* 0x74 */ u8 lit;
    /* 0x75 */ u8 hasCursor;
    /* 0x76 */ u8 hasBar;
    /* 0x77 */ u8 unk_77;
} Frame;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[3];
    /* 0x20 */ int size;
    /* 0x24 */ int range;
    /* 0x28 */ int position;
} ScrollBar;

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
    virtual void f15();
    virtual void f16();
    virtual void updateOpen();
    virtual void updateInput();
    virtual void updateClose();
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ void *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Frame *frame;
    /* 0x40 */ ScrollBar *scrollBar;
    /* 0x44 */ Item *items[16];
    /* 0x84 */ int flags;
    /* 0x88 */ int x;
    /* 0x8C */ int y;
    /* 0x90 */ int w;
    /* 0x94 */ int h;
    /* 0x98 */ int itemY;
    /* 0x9C */ int itemCount;
    /* 0xA0 */ int itemHeight;
    /* 0xA4 */ int entryCount;
    /* 0xA8 */ int lineCount;
    /* 0xAC */ int lastFirst;
    /* 0xB0 */ int first;
    /* 0xB4 */ int cursor;
    /* 0xB8 */ int lastItem;
    /* 0xBC */ int selected;
    /* 0xC0 */ int choice;
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 changed;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
};

extern "C" {

int func_02000e44(int a, int b);
void func_0207d624(Window *self, int arg1);

static inline void Window_UpdateItems(Window *self, int first) {
    int i;
    int index = first;

    index = first;
    for (i = 0; i < self->itemCount; i++, index++) {
        self->items[i]->update(self, index);
    }
}

static inline void ScrollBar_SetPosition(ScrollBar *bar, int position) {
    bar->position = position;
    bar->dirty    = 1;
}

static inline void Window_UpdateScroll(Window *self) {
    if (!(self->flags & 8)) {
        int position;

        if (self->lineCount <= 0) {
            position = 0;
        } else {
            position = func_02000e44(self->first << 12, self->lineCount << 12);
        }
        ScrollBar_SetPosition(self->scrollBar, position);
    }
}

static inline void Frame_SetCursor(Frame *frame, int x, int y, int w, int h) {
    frame->cursorX      = x;
    frame->cursorY      = y;
    frame->cursorWidth  = w;
    frame->cursorHeight = h;
    frame->dirty        = 1;
}

static inline void Window_UpdateCursor(Window *self) {
    if (!(self->flags & 4)) {
        Frame_SetCursor(self->frame, self->x, self->itemY + self->cursor * self->itemHeight, self->w - 1, self->itemHeight);
    }
}

static inline void Window_UpdateSelected(Window *self) {
    self->selected = self->first + self->cursor + 1;
    if (self->selected > self->entryCount) {
        self->selected = 0;
    }
}

typedef struct {
    /* 0x00 */ u16 held;
    /* 0x02 */ u16 unk_02[2];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Keys;

extern Keys data_020bd600;

int func_02080430(Window *self) {
    int first    = self->first;
    int held     = data_020bd600.held;
    int repeated = data_020bd600.repeated;
    int cursor   = self->cursor;
    int changed  = 0;

    if (held & 0x800) {
        if (repeated & 0x40) {
            if (first > 0) {
                first -= self->itemCount;
                if (first < 0) {
                    first = 0;
                }
            } else {
                first = self->lastFirst;
            }
        } else if (repeated & 0x80) {
            if (first < self->lastFirst) {
                first += self->itemCount;
                if (first > self->lastFirst) {
                    first = self->lastFirst;
                }
            } else {
                first = 0;
            }
        }
    } else if (repeated & 0x40) {
        if (cursor > 0) {
            cursor--;
        } else if (first > 0) {
            first--;
        } else {
            first  = self->lastFirst;
            cursor = self->lastItem;
        }
    } else if (repeated & 0x80) {
        if (cursor < self->lastItem) {
            cursor++;
        } else if (first < self->lastFirst) {
            first++;
        } else {
            cursor = 0;
            first  = 0;
        }
    }
    if (cursor != self->cursor) {
        self->cursor = cursor;
        Window_UpdateCursor(self);
        changed = 1;
    }
    if (first != self->first) {
        self->first = first;
        Window_UpdateItems(self, first);
        Window_UpdateScroll(self);
        changed = 1;
    }
    if (changed) {
        Window_UpdateSelected(self);
    }
    return changed;
}
}
