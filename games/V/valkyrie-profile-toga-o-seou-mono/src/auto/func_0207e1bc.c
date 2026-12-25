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

extern u16 data_020b8258;
s32 func_02000fd0(int value, s32 divisor);

static inline void Frame_Center(Frame *self) {
    self->centerX = (self->width >> 1) + self->x;
    self->centerY = (self->height >> 1) + self->y;
}

void func_0207e1bc(Frame *self) {
    if (self->state == 0) {
        if (self->opening != 0) {
            self->state   = 1;
            self->opening = 0;
        } else if (self->closing != 0) {
            self->state   = 4;
            self->closing = 0;
        } else {
            return;
        }
    }
    switch (self->state) {
        case 1:
            Frame_Center(self);
            self->currentWidth  = self->width;
            self->currentHeight = 0x2000;
            self->speed         = func_02000fd0(self->height - self->currentHeight, 8);
            self->moving        = 1;
            self->state         = 3;
            break;
        case 3: {
            int height = self->currentHeight + (data_020b8258 << 13);

            if (height >= self->height) {
                height      = self->height;
                self->state = 0;
            }
            self->currentHeight = height;
            break;
        }
        case 4:
            Frame_Center(self);
            self->currentWidth  = self->width;
            self->currentHeight = self->height;
            self->speed         = func_02000fd0(self->currentHeight - 0x2000, 8);
            self->state++;
            break;
        case 5: {
            int height = self->currentHeight - (data_020b8258 << 13);

            if (height <= 0x2000) {
                self->moving = 0;
                self->state  = 7;
                height       = 0x2000;
            }
            self->currentHeight = height;
            break;
        }
        case 7:
            self->state = 0;
            break;
    }
    self->currentX = self->centerX - (self->currentWidth >> 1);
    self->currentY = self->centerY - (self->currentHeight >> 1);
    self->dirty    = 1;
}
