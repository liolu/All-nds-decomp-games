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

void func_0207e37c(Frame *self) {
    if (self->blinkState == 0) {
        return;
    }
    switch (self->blinkState) {
        case 1:
            self->blinkCount = 0;
            self->lit        = 0;
            self->blinkTimer = 4;
            self->blinkState++;
            break;
        case 2:
            self->blinkTimer -= data_020b8258;
            if (self->blinkTimer <= 0) {
                self->lit        = 1;
                self->blinkTimer = 4;
                self->blinkState++;
            }
            break;
        case 3:
            self->blinkTimer -= data_020b8258;
            if (self->blinkTimer <= 0) {
                self->lit = 0;
                self->blinkCount++;
                if (self->blinkCount >= 4) {
                    self->hasCursor  = 0;
                    self->blinkState = 0;
                } else {
                    self->blinkTimer = 4;
                    self->blinkState--;
                }
            }
            break;
    }
    self->dirty = 1;
}
