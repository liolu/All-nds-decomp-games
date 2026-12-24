/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02081708 */
#include "m2c.h"

typedef unsigned long size_t;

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

struct Label;
extern "C" {
void *func_0204e330(int size);
void func_0207f318(struct Label *label);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw();

struct Label {
    Label() {
        func_0207f318(this);
    }

    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x1F];
    /* 0x3C */ s16 marginY;
    /* 0x3E */ u8 unk_3E[6];
    /* 0x44 */ u8 font;
    /* 0x45 */ u8 unk_45[3];
    /* 0x48 */ int message;
};

typedef struct {
    /* 0x00 */ s16 left;
    /* 0x02 */ s16 top;
    /* 0x04 */ s16 right;
    /* 0x06 */ s16 bottom;
} Rect;

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ void *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Frame *titleFrame;
    /* 0x40 */ Frame *frame;
    /* 0x44 */ Label *title;
    /* 0x48 */ Label *text;
    /* 0x4C */ Label *entries[8];
    /* 0x6C */ Rect rects[8];
    /* 0xAC */ int flags;
    /* 0xB0 */ int unk_B0;
    /* 0xB4 */ int unk_B4;
    /* 0xB8 */ int cursor;
    /* 0xBC */ int choice;
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 x;
    /* 0xC5 */ u8 y;
    /* 0xC6 */ u8 w;
    /* 0xC7 */ u8 h;
    /* 0xC8 */ u8 textHeight;
    /* 0xC9 */ u8 maxEntries;
    /* 0xCA */ u8 entryCount;
    /* 0xCB */ u8 textX;
    /* 0xCC */ u8 textY;
    /* 0xCD */ u8 textWidth;
    /* 0xCE */ u8 sounds[8];
    /* 0xD6 */ u8 enabled[8];
    /* 0xDE */ u8 opening;
    /* 0xDF */ u8 closing;
} Menu;

static inline void Label_SetVisible(Label *label, int visible) {
    label->visible = visible;
    label->dirty   = 1;
}

extern "C" {
int func_0207d714(Menu *menu, void *child);
int func_0207ee34(Label *label, int x, int y, int w, int h);
int func_0207f1a4(Label *label, int color);

static inline void Label_SetText(Label *label, int font, int message) {
    label->font    = font;
    label->message = message;
    label->dirty   = 1;
}

static inline void Rect_Set(Rect *rect, int left, int top, int right, int bottom) {
    rect->left   = left * 8;
    rect->top    = top * 8;
    rect->right  = right * 8;
    rect->bottom = bottom * 8;
}

Label *func_02081708(Menu *self, int font, int message, int sound, u8 enabled) {
    Label *label                    = new Label;
    self->entries[self->entryCount] = label;
    func_0207d714(self, label);
    int x = self->textX;
    int y = self->textY + self->textHeight + self->entryCount * 2;
    int w = self->textWidth;
    int h = 2;
    func_0207ee34(label, x, y, w, h);
    label->marginY = 2;
    func_0207f1a4(label, 1);
    Label_SetText(label, font, message);
    Label_SetVisible(label, 0);
    Rect_Set(&self->rects[self->entryCount], x, y, x + w, y + h);
    self->sounds[self->entryCount]  = sound;
    self->enabled[self->entryCount] = enabled;
    self->entryCount++;
    return label;
}
}
