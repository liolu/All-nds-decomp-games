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

static inline void Frame_SetCursor(Frame *frame, int x, int y, int w, int h) {
    frame->cursorX      = x;
    frame->cursorY      = y;
    frame->cursorWidth  = w;
    frame->cursorHeight = h;
    frame->dirty        = 1;
}

static inline void Menu_UpdateCursor(Menu *self) {
    Frame_SetCursor(self->frame, self->x, self->textY + self->textHeight + (self->cursor - 1) * 2, self->w, 2);
}

static inline void Menu_SetState(Menu *self, int state) {
    self->state = state;
    self->step  = 0;
}

typedef struct {
    /* 0x00 */ u16 held;
    /* 0x02 */ u16 unk_02[2];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Keys;

extern Keys data_020bd600;
extern const u8 data_020966d8[];
void func_02067800(int sound, int variant);

static inline void Sound_Play(int index) {
    const u8 *sound = data_020966d8 + index * 2;
    func_02067800(data_020966d8[index * 2], sound[1]);
}

static inline void Menu_Close(Menu *self) {
    Menu_SetState(self, 3);
    self->closing = 1;
}

static inline void Menu_Finish(Menu *self) {
    self->result = self->choice;
    self->state  = 0;
}

void func_020812c0(Menu *self) {
    switch (self->step) {
        case 0: {
            int cursor   = self->cursor;
            u16 repeated = data_020bd600.repeated;

            if (repeated & 0x40) {
                cursor--;
                if (cursor < 1) {
                    cursor = self->entryCount;
                }
            } else if (repeated & 0x80) {
                cursor++;
                if (cursor > self->entryCount) {
                    cursor = 1;
                }
            }
            if (cursor != self->cursor) {
                self->cursor = cursor;
                Menu_UpdateCursor(self);
                if (!(self->flags & 0x10)) {
                    func_02067800(3, 1);
                }
            } else if (data_020bd600.pressed & 1) {
                self->choice = self->cursor;
                if (!(self->flags & 0x20)) {
                    Sound_Play((self->sounds - 1)[self->cursor]);
                }
                self->step++;
            } else if (data_020bd600.pressed & 2) {
                if (self->flags & 4) {
                    self->choice = -1;
                    if (!(self->flags & 0x40)) {
                        func_02067800(1, 0);
                    }
                    self->step = 3;
                }
            }
            break;
        }
        case 1:
            if ((self->enabled + self->cursor)[-1] == 0) {
                self->step = 3;
            } else {
                self->frame->blinkState = 1;
                self->step++;
            }
            break;
        case 2:
            if (self->frame->blinkState == 0) {
                self->step++;
            }
            break;
        case 3:
            if (self->flags & 1) {
                Menu_Close(self);
            } else {
                Menu_Finish(self);
            }
            break;
    }
}
