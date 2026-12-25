/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Item {
    /* 0x00 */ u16 id;
    /* 0x04 */ int value;
    /* 0x08 */ s16 rect[4];
};

struct Menu {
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
    virtual void close();
    /* 0x004 */ u8 unk_04[0x78];
    /* 0x07C */ int windowState;
    /* 0x080 */ u8 unk_80[0xA];
    /* 0x08A */ s8 delay;
    /* 0x08C */ u8 unk_8C[0xC];
    /* 0x098 */ int state;
    /* 0x09C */ s16 cursor;
    /* 0x09E */ s16 selected;
    /* 0x0A0 */ u8 textWidth;
    /* 0x0A2 */ u16 blinkTimer;
    /* 0x0A4 */ u16 blinkCount;
    /* 0x0A8 */ Item items[16];
    /* 0x1A8 */ u8 count;
    /* 0x1A9 */ u8 chosen;
    /* 0x1AA */ u8 unk_1AA;
    /* 0x1AB */ u8 blinks;
    /* 0x1AC */ u8 canCancel;
};

struct Pad {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
};

struct Fade {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u8 done;
};

struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ Fade *fade;
};

struct Battle {
    /* 0x00 */ u8 unk_00[0x84];
    /* 0x84 */ Screen *screen;
    /* 0x88 */ int unk_88;
    /* 0x8C */ void *sound;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
};

extern "C" {
void func_ov008_020c7254(Menu *self, int a);
void func_ov008_020c7f28(void *sound);
void func_ov008_020c7f3c(void *sound);
void func_ov008_020c7f64(void *sound);
void func_ov008_020c7f8c(void *sound);
void func_ov008_020ce828(Menu *self, int index, int highlighted);
void func_ov008_020d09c0(Fade *fade);
extern Game data_020bcc00;
extern Pad data_020bd600;

void func_ov008_020ce56c(Menu *self) {
    const Pad *const pad = &data_020bd600;
    void *sound;
    Fade *fade;
    u16 pressed;
    u32 repeated;
    s16 previous;
    Battle *const battle = data_020bcc00.battle;

    pressed  = pad->pressed;
    sound    = data_020bcc00.battle->sound;
    fade     = battle->screen->fade;
    repeated = pad->repeated;

    func_ov008_020c7254(self, 0);
    if (self->windowState != 1) {
        return;
    }
    switch (self->state) {
        case 0:
            previous = self->selected;
            if (pressed & 1) {
                switch (self->items[self->cursor].value) {
                    case 1:
                    case 2:
                        self->state = 1;
                        break;
                    case 3:
                        func_ov008_020c7f64(sound);
                        self->state = 4;
                        break;
                }
            } else if ((pressed & 2) && self->canCancel != 0) {
                if (fade != 0) {
                    func_ov008_020d09c0(fade);
                }
                func_ov008_020c7f64(sound);
                self->state = 4;
            } else if (repeated & 0x40) {
                self->cursor--;
                if (self->cursor < 0) {
                    self->cursor = self->count - 1;
                }
                self->selected = self->cursor;
            } else if (repeated & 0x80) {
                self->cursor++;
                if (self->cursor > self->count - 1) {
                    self->cursor = 0;
                }
                self->selected = self->cursor;
            } else {
                self->cursor = previous;
            }
            if (self->selected != previous) {
                func_ov008_020c7f8c(sound);
            }
            func_ov008_020ce828(self, self->selected, 1);
            break;
        case 1:
            self->chosen     = 1;
            self->blinkTimer = 0;
            self->blinkCount = 0;
            if (self->blinks != 0) {
                func_ov008_020c7f3c(sound);
                self->state = 2;
            } else {
                func_ov008_020c7f28(sound);
                self->state = 5;
            }
            break;
        case 2:
            if (self->blinkCount > 4) {
                self->state = 5;
                return;
            }
            func_ov008_020ce828(self, self->cursor, 0);
            self->blinkTimer++;
            if (self->blinkTimer >= 4) {
                self->blinkTimer = 0;
                self->state++;
            }
            break;
        case 3:
            func_ov008_020ce828(self, self->cursor, 1);
            self->blinkTimer++;
            if (self->blinkTimer >= 4) {
                self->blinkTimer = 0;
                self->blinkCount++;
                self->state = 2;
            }
            break;
        case 4:
            if (fade != 0 && fade->done == 0) {
                return;
            }
            self->state = 5;
            break;
        case 5:
            self->delay--;
            if (self->delay <= 0) {
                self->close();
                self->state = 0;
            }
            break;
    }
}
}
