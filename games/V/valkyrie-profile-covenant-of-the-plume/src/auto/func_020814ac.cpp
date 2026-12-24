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
    /* 0x1D */ u8 unk_1D[0x1F];
    /* 0x3C */ s16 marginY;
    /* 0x3E */ u8 unk_3E[6];
    /* 0x44 */ u8 font;
    /* 0x45 */ u8 unk_45[3];
    /* 0x48 */ int message;
} Label;

typedef struct {
    /* 0x00 */ s16 left;
    /* 0x02 */ s16 top;
    /* 0x04 */ s16 right;
    /* 0x06 */ s16 bottom;
} Rect;

struct Menu {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void onClosed(int result);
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
};

extern "C" {

static inline void Label_SetVisible(Label *label, int visible) {
    label->visible = visible;
    label->dirty   = 1;
}

static inline void Frame_ShowCursor(Frame *frame, int visible) {
    frame->hasCursor = visible;
    frame->dirty     = 1;
}

static inline void Menu_ShowLabels(Menu *self, int visible) {
    int i;

    if (self->title != NULL) {
        Label_SetVisible(self->title, visible);
    }
    if (self->text != NULL) {
        Label_SetVisible(self->text, visible);
    }
    for (i = 0; i < self->entryCount; i++) {
        Label_SetVisible(self->entries[i], visible);
    }
}

void func_0207d624(Menu *self, int arg1);
void func_020811a4(Menu *self);
void func_020812c0(Menu *self);

static inline void Menu_UpdateClose(Menu *self) {
    if (self->step == 0) {
        Menu_ShowLabels(self, 0);
        Frame_ShowCursor(self->frame, 0);
        if (self->titleFrame != NULL) {
            self->titleFrame->closing = 1;
        }
        self->frame->closing = 1;
        self->step++;
        return;
    }
    if (self->frame->state != 0) {
        return;
    }
    self->closing = 0;
    self->result  = self->choice;
    self->state   = 0;
    if (self->flags & 2) {
        self->onClosed(0);
    }
}

void func_020814ac(Menu *self, int arg1) {
    if (self->state != 0) {
        switch (self->state) {
            case 1:
                func_020811a4(self);
                break;
            case 2:
                func_020812c0(self);
                break;
            case 3:
                Menu_UpdateClose(self);
                break;
        }
    }
    func_0207d624(self, arg1);
}
}
