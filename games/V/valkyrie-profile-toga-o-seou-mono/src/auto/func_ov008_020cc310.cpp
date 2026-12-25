/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Four signed bytes: position and size of a window. */
struct Rect8 {
    s8 x;
    s8 y;
    s8 width;
    s8 height;
};

struct Popup {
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
    virtual void open(int x, int y, int width, int height);
    virtual void close();
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ s16 unk_2C;
    /* 0x2E */ u8 unk_2E[0x4E];
    /* 0x7C */ int state;
    /* 0x80 */ u8 unk_80[0x14];
    /* 0x94 */ u8 unk_94;
};

struct Point {
    int x;
    int y;
};

struct Cursor {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s16 visible;
    /* 0x1E */ u8 unk_1E[0x22];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ u8 unk_48[0x17];
    /* 0x5F */ u8 flags;
};

struct Gauge {
    /* 0x00 */ u8 unk_00[0x16];
    /* 0x16 */ s16 unk_16;
};

struct Entry {
    /* 0x00 */ u8 unk_00[0x2C];
};

/* Access to the save memory. */
struct Card {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ int result;
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ Entry *entries;
    /* 0x40 */ u8 unk_40[4];
    /* 0x44 */ u8 done;
    /* 0x45 */ u8 unk_45;
};

struct Battle {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ Card *card;
};

struct Config {
    /* 0x00 */ u8 unk_00[0x15];
    /* 0x15 */ u8 unk_15;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA50];
    /* 0xA50 */ Config *config;
    /* 0xA54 */ u8 unk_A54[0xC];
    /* 0xA60 */ Battle *battle;
};

struct Save {
    /* 0x000 */ u8 unk_000[0xD8A];
    /* 0xD8A */ u8 cursors;
};

struct Self {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ s8 cursor;
    /* 0x0E */ u8 unk_0E[6];
    /* 0x14 */ void *unk_14;
    /* 0x18 */ u8 unk_18[0xE];
    /* 0x26 */ s8 unk_26;
    /* 0x27 */ s8 unk_27;
    /* 0x28 */ int timer;
    /* 0x2C */ int state;
    /* 0x30 */ u8 unk_30[0x14];
    /* 0x44 */ Gauge *gauges[4];
    /* 0x54 */ Cursor *pointer;
    /* 0x58 */ u8 unk_58[4];
    /* 0x5C */ Popup *popup;
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ int unk_70;
    /* 0x74 */ u8 unk_74[6];
    /* 0x7A */ u8 unk_7A;
};

extern "C" {
int func_0200e9d0(void);
void func_0200e9e0(void);
void func_ov008_020c515c(Card *card);
void func_ov008_020c5178(Card *card);
void func_ov008_020c5194(Card *card);
void func_ov008_020c51b0(Card *card);
void func_ov008_020c51cc(Card *card);
void func_ov008_020c51e8(Card *card);
void func_ov008_020c5258(Card *card);
void func_ov008_020c53dc(Card *card, int index);
void func_ov008_020c75a4(Popup *popup, int id, int row, int y, int a, int b, int c, int d, int e);
void func_ov008_020cf038(Gauge *gauge, Entry *entry, u8 index);
void func_ov008_020cf50c(Gauge *gauge);
void func_ov008_020d0860(void *arg);
extern Game data_020bcc00;
extern Save data_020bbc00;
extern Point data_ov008_020d3668[];

static inline int Card_IsRemoved(void) {
    return func_0200e9d0() != 0;
}

static inline void Cursor_Place(Cursor *cursor, const Point *point) {
    cursor->x = point->x;
    cursor->y = point->y;
}

static inline void Self_Fail(Self *self, int state) {
    self->pointer->visible = 1;
    self->popup->close();
    self->state = state;
}

extern const Rect8 data_ov008_020d24f0;

static inline void Popup_SetMode(Popup *popup, int a, int b) {
    popup->unk_2C = a;
    popup->unk_94 = b;
}

static inline void Popup_Show(Popup *popup, int id, const Rect8 *rect) {
    func_ov008_020c75a4(popup, id, 0, 1, -1, -1, -1, -1, 0);
    popup->unk_2C = 0;
    popup->unk_94 = 1;
    popup->open(rect->x, rect->y, rect->width, rect->height);
}

static inline void Self_ShowError(Self *self, int id, const Rect8 *rect) {
    func_ov008_020c75a4(self->popup, id, 0, 1, -1, -1, -1, -1, 0);
    Popup_SetMode(self->popup, 0, 1);
    self->popup->open(rect->x, rect->y, rect->width, rect->height);
}

int func_ov008_020cc310(Self *self) {
    Card *card = data_020bcc00.battle->card;
    Cursor *pointer;

    if (Card_IsRemoved() && self->state != 0x7A) {
        Self_Fail(self, 0x79);
    }
    switch (self->state) {
        case 0:
            self->pointer->visible = 0;
            pointer                = self->pointer;
            pointer->flags &= ~4;
            pointer->x = data_ov008_020d3668[1].x;
            pointer->y = data_ov008_020d3668[1].y;
            func_ov008_020d0860(self->unk_14);
            func_ov008_020c515c(card);
            self->state++;
            break;
        case 1:
            if (card->done != 0) {
                func_ov008_020c53dc(card, self->cursor);
                func_ov008_020c51b0(card);
                self->state++;
            }
            break;
        case 2:
            if (card->done != 0) {
                if (card->result == 1) {
                    self->unk_7A = 1;
                    self->state  = 4;
                } else if (card->result == 4) {
                    card->unk_45 = 1;
                    func_ov008_020c53dc(card, self->cursor);
                    func_ov008_020c51b0(card);
                    self->state = 3;
                } else {
                    Self_Fail(self, 0x79);
                }
            }
            break;
        case 3:
            if (card->done != 0) {
                if (card->result == 1) {
                    self->unk_7A = 1;
                    self->state  = 4;
                } else {
                    Self_Fail(self, 0x79);
                }
            }
            break;
        case 4:
            if (self->cursor != 3) {
                self->state = 6;
            } else {
                data_020bcc00.config->unk_15 = 0;
                func_ov008_020c53dc(card, self->cursor);
                func_ov008_020c51e8(card);
                self->state++;
            }
            break;
        case 5:
            if (card->done != 0) {
                data_020bcc00.config->unk_15 = 1;
                self->state                  = 6;
            }
            break;
        default:
            if (++self->state > 0x78) {
                self->pointer->visible = 1;
                self->unk_27           = self->cursor;
                self->state            = 0;
                return 1;
            }
            break;
        case 0x79:
            if (self->popup->state == 3) {
                const Rect8 *const rect = &data_ov008_020d24f0;
                func_ov008_020c75a4(self->popup, 0x57, 0, 1, -1, -1, -1, -1, 0);
                Popup *popup  = self->popup;
                popup->unk_2C = 0;
                popup->unk_94 = 1;
                self->popup->open(rect->x, rect->y, rect->width, rect->height);
                self->state++;
            }
            break;
        case 0x7A:
            if (self->popup->state == 1) {
                func_0200e9e0();
            }
            break;
    }
    return 0;
}
}
