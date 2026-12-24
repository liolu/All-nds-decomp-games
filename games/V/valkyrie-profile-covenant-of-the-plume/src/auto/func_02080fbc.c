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
    /* 0x06 */ u16 bottom;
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

void func_0207d6d8(void *window, int plane, int x, int y, int w, int h);
void *func_0204e330(int size);
int func_0207d448(void *widget);
void func_0207d714(void *window, void *child);
void func_0207e09c(Frame *frame, int x, int y, int w, int h, int kind);
extern int data_020a98d8[];

static inline void Frame_Init(Frame *frame) {
    func_0207d448(frame);
    frame->vtable        = data_020a98d8;
    frame->height        = 0;
    frame->width         = 0;
    frame->y             = 0;
    frame->x             = 0;
    frame->currentHeight = 0;
    frame->currentWidth  = 0;
    frame->currentY      = 0;
    frame->currentX      = 0;
}

void func_02080fbc(Menu *self, int plane, int x, int y, int w, int textHeight, int maxEntries, int flags, int cursor) {
    int hasTitle;
    int frameY;
    int totalHeight;
    int height;
    int i;
    Frame *frame;

    frameY       = y;
    self->flags  = flags;
    self->cursor = cursor;
    height       = textHeight + maxEntries * 2 + 2;
    totalHeight  = height;
    hasTitle     = (flags & 8) != 0;

    if (hasTitle) {
        frameY += 4;
        totalHeight += 4;
    }

    self->x          = x;
    self->y          = y;
    self->w          = w;
    self->h          = totalHeight;
    self->textHeight = textHeight;
    self->maxEntries = maxEntries;
    self->entryCount = 0;
    self->textX      = x + 1;
    self->textY      = frameY + 1;
    self->textWidth  = w - 2;
    self->unk_B0     = 0;
    func_0207d6d8(self, plane, x, y, w, totalHeight);
    frame = func_0204e330(sizeof(Frame));
    if (frame != NULL) {
        Frame_Init(frame);
    }
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, x, frameY, w, height, 4);
    if (hasTitle) {
        Frame *titleFrame = func_0204e330(sizeof(Frame));
        if (titleFrame != NULL) {
            Frame_Init(titleFrame);
        }
        self->titleFrame = titleFrame;
        func_0207d714(self, titleFrame);
        func_0207e09c(titleFrame, x, y, w, 4, 4);
    } else {
        self->titleFrame = NULL;
    }
    self->title = NULL;
    self->text  = NULL;
    for (i = 0; i < 8; i++) {
        self->entries[i] = NULL;
    }
    self->choice = self->result = 0;
    self->opening = self->closing = 0;
}
