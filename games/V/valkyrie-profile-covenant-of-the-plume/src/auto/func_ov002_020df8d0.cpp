/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Size {
    s32 x;
    s32 y;
};

struct Span {
    u8 start;
    u8 end;
};

struct Text {
    u8 unk_00[0x44];
    s32 unk_44;
    s32 unk_48;
};

struct Line {
    u16 id;
    u16 unk_02;
};

struct Popup {
    u8 active;
    u8 state;
    u8 unk_02[2];
    u8 timer;
    u8 unk_05;
    u8 unk_06[6];
    u16 scroll;
    s8 width;
    s8 left;
    u8 count;
    u8 index;
    Text *texts[5];
    Line lines[5];
};

struct Banner {
    u8 unk_000[0x32];
    u16 tiles[4][0x20];
    u8 unk_132[0x144 - 0x132];
    Popup popup;
};

struct Screen {
    u8 unk_000[0x820];
    s32 scroll;
};

struct Scene {
    u8 unk_00[0x1C];
    s32 mode;
};

struct Party {
    u8 unk_00[0x1C];
    Screen *screen;
    u8 unk_20[0x20];
    Scene *scene;
};

struct Work {
    u8 unk_000[0xA60];
    Party *battle;
};

extern "C" {
extern Work data_020bcc00;
extern Party *data_020bd660;
extern u16 data_020b8258;
extern const u16 data_ov002_020f1c4c[];
extern const u16 data_ov002_020f1c56[];
extern const u16 data_ov002_020f1c70[][4];

s32 func_02002a2c(void);
s32 func_02002c5c(void);
void *func_0204e330(s32 size);
void func_0204e410(void *p);
void func_ov002_020dc83c(Text *text);
void func_ov002_020dc894(Text *text);
void func_ov002_020dc8d8(Text *text, s32 a, s32 b);
void func_ov002_020dc90c(Text *text, s32 a);
void func_ov002_020dc958(Text *text, s32 id, s32 a, s32 b);
Size func_ov002_020dcc98(Text *text, s32 id);
void func_ov002_020dcd98(Text *text, s32 a, s32 b);
void func_ov002_020dcdc0(Text *text, s32 a, s32 b);
void func_ov002_020e38ac(Screen *screen, s32 x, s32 y, s32 width, s32 height, u16 *tiles, u8 arg6, s32 arg7);
void func_ov002_020e3950(Screen *screen, s32 x, s32 y, s32 width, s32 height, u16 tile);
void func_ov002_020e3af0(Screen *screen, s32 a, s32 b, s32 c, s32 d);

static inline void Banner_Clear(Banner *self) {
    s32 y;
    s32 x;

    for (y = 0; y < 4; y++) {
        for (x = 0; x < 0x20; x++) {
            self->tiles[y][x] = 0;
        }
    }
}

static inline Text *Text_New(void) {
    Text *text = (Text *) func_0204e330(0x4C);

    if (text != 0) {
        func_ov002_020dc83c(text);
    }
    return text;
}

static inline u32 GetPlanes(void) {
    return (*(volatile u32 *) 0x04000000 & 0x1F00) >> 8;
}

static inline void SetPlanes(u32 planes) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (planes << 8);
}

static inline void Popup_Wait(Popup *popup, u8 step) {
    if (step >= popup->timer) {
        popup->timer = 0;
    } else {
        popup->timer -= step;
    }
}

static inline void Popup_Wait2(Popup *popup, u8 step) {
    if (step >= popup->timer) {
        popup->timer = 0;
        return;
    }
    popup->timer -= step;
}

/* Opens the lines of the message one after the other. */
void func_ov002_020df8d0(Banner *self) {
    Popup *popup = &self->popup;

    if (self->popup.active == 0) {
        return;
    }
    switch (popup->state) {
        case 0:
            if (popup->count == popup->index) {
                return;
            }
            if (popup->index >= 5) {
                return;
            }
            popup->texts[popup->index]         = Text_New();
            popup->texts[popup->index]->unk_44 = 1;
            func_ov002_020dcd98(popup->texts[popup->index], func_02002c5c(), data_ov002_020f1c4c[popup->index]);
            func_ov002_020dcdc0(popup->texts[popup->index], func_02002a2c(), 0);
            func_ov002_020dc8d8(popup->texts[popup->index], 0x10, 2);
            func_ov002_020dc90c(popup->texts[popup->index], 1);
            if (popup->index == 0) {
                popup->state = 2;
                return;
            }
            popup->timer = 12;
            popup->state = 1;
            return;
        case 1:
            if (popup->timer == 0) {
                popup->unk_05 = 1;
                popup->state  = 2;
                Banner_Clear(self);
                return;
            }
            data_020bcc00.battle->screen->scroll = popup->scroll;
            popup->scroll += 2;
            popup->timer--;
            return;
        case 2: {
            u16 id = popup->lines[popup->index].id;
            func_ov002_020dc958(popup->texts[popup->index], id, 0x25, 0xD);
            popup->width = func_ov002_020dcc98(popup->texts[popup->index], id).x / 8;
            popup->left  = popup->width - 1;
            popup->state = 3;
            return;
        }
        case 3: {
            Span spans[4];
            u8 i;
            s16 n;
            s16 pos;
            n   = popup->width - popup->left;
            pos = 0;
            for (i = 0; i < 4; i++) {
                s32 w          = i == 1 ? n : 1;
                spans[i].start = pos;
                spans[i].end   = pos + w;
                pos += w;
            }
            {
                u8 x;
                u8 row;
                u8 y;
                for (i = 0; i < 4; i++) {
                    for (x = spans[i].start; x < spans[i].end; x++) {
                        for (y = 0; y < 4; y++) {
                            self->tiles[y][x] = data_ov002_020f1c70[i][y];
                        }
                        if (i == 1) {
                            for (row = 0; row < 2; row++) {
                                self->tiles[row + 1][x] = (x - 1) + data_ov002_020f1c56[popup->index] + row * 0x10;
                            }
                        }
                    }
                }
            }
            func_ov002_020e38ac(data_020bcc00.battle->screen, 0, popup->index * 3, 0x12, 3, self->tiles[0], 0, 0x20);
            if (popup->left < 0) {
                popup->state = 4;
            } else {
                popup->left--;
            }
            return;
        }
        case 4:
            popup->state = 0;
            popup->index++;
            Banner_Clear(self);
            return;
        case 5:
            if (popup->timer == 0) {
                s32 i;
                Party *const *party;
                for (i = 0; i < 5; i++) {
                    if (self->popup.texts[i] != 0) {
                        Text *text = self->popup.texts[i];
                        if (text != 0) {
                            func_ov002_020dc894(text);
                            func_0204e410(text);
                        }
                        self->popup.texts[i] = 0;
                    }
                }
                party = &data_020bd660;
                if ((u16) (*party)->scene->mode != 7) {
                    (*party)->screen->scroll = 0;
                    SetPlanes(GetPlanes() & ~8);
                }
                func_ov002_020e3950((*party)->screen, 0, 0, 0x20, 0x20, 0x5000);
                popup->state = 6;
            } else if (popup->timer < 0x10 && popup->count != 0) {
                func_ov002_020e3af0(data_020bcc00.battle->screen, 8, 0x21, popup->timer, 0x10 - popup->timer);
            }
            {
                u8 step = data_020b8258;
                if (step >= popup->timer) {
                    popup->timer = 0;
                    return;
                }
                popup->timer -= step;
            }
            return;
        case 6:
            self->popup.active = 0;
            Banner_Clear(self);
            return;
    }
}
}
