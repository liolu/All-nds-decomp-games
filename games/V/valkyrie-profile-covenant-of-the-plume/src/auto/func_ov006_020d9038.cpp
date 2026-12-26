/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov006_020d9038 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

extern "C" {
void func_0207d508(void *self);
void func_0207fe18(void *self);
extern int data_020a9c20[];
extern int data_ov006_020eed00[];
}

struct Window {
    void *vtable;
    u8 unk_04[0x2C];
    s32 mode;
    s32 step;
    u8 unk_38[8];
};

struct Panel : public Window {
    Panel() {
        func_0207d508(this);
    }
    ~Panel();
};

struct Portrait : public Panel {
    u8 unk_40[0x10];
    u16 textId;
    u16 faceId;
    u8 textFont;
    u8 faceFont;
    u8 unk_56[4];
    u8 showText;
    u8 showFace;
    u8 opening;
    u8 closing;

    Portrait() {
        vtable = data_020a9c20;
    }
    ~Portrait();
};

struct ListWindow : public Window {
    u8 unk_40[0x84];
    s32 finished;
    u8 unk_C8[2];
    u8 closing;
    u8 unk_CB[0x39];

    ListWindow() {
        func_0207fe18(this);
    }
    ~ListWindow();
};

struct RewardWindow : public ListWindow {
    RewardWindow() {
        vtable = data_ov006_020eed00;
    }
    ~RewardWindow();
};

struct WindowVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void Release(int arg);
};

struct Pad {
    u16 held;
    u16 unk_02[2];
    u16 pressed;
    u16 released;
    u16 repeat;
};

struct Number {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[5];
    s32 value;
};

struct Fade {
    u8 unk_000[0xFC];
    s32 speed;
    u8 unk_100[0xC];
    u16 time;
    u8 unk_10E[2];
    u8 r;
    u8 g;
    u8 b;
    u8 unk_113;
    u8 busy;
    u8 start;
};

struct Shade {
    u8 unk_000[0x1EC];
    s32 level;
    u8 unk_1F0[4];
    u16 time;
    u8 unk_1F6;
    u8 color;
    u8 unk_1F8;
    u8 plane;
    u8 unk_1FA;
    u8 unk_1FB;
    u8 unk_1FC[2];
    u8 fading;
    u8 starting;
};

struct Display {
    u8 unk_000[0x994];
    Fade *fade;
    u8 unk_998[8];
    Shade *shade;
};

struct Battle {
    u8 unk_000[0x41C];
    u8 fontId;
};

struct Self {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ u32 step;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Display *display;
    /* 0x44 */ Portrait *portrait;
    /* 0x48 */ RewardWindow *list;
    /* 0x4C */ u8 unk_4C[0x1C];
    /* 0x68 */ Number *number;
    /* 0x6C */ u8 rewards[0x20];
    /* 0x8C */ s32 rank;
    /* 0x90 */ s32 rewardCount;
    /* 0x94 */ s32 unk_94;
    /* 0x98 */ s32 total;
    /* 0x9C */ s32 shown;
    /* 0xA0 */ s32 timer;
    /* 0xA4 */ s32 frames;
    /* 0xA8 */ u16 held;
    /* 0xAA */ u16 pressed;
    /* 0xAC */ u16 released;
    /* 0xAE */ u16 repeat;
    /* 0xB0 */ u8 hasBonus;
};

extern "C" {
extern Pad data_020bd600;
extern u16 data_020b8258;
extern void *data_020b8260;
void func_ov006_020d8fa0(Self *self, s32 visible);
void func_02067800(s32 id, s32 arg1);
void func_02081860(Portrait *portrait, s32 a, s32 b, s32 c, s32 w, s32 h, s32 d);
void func_0204ffe4(void *root, void *object);
void func_ov006_020d88b4(RewardWindow *window, void *rewards, s32 count);
void func_0207d624(Self *self, s32 arg1);
}

static inline void ShowText(Portrait *p, u8 font, s32 id) {
    p->textFont = font;
    p->textId   = id;
    p->showText = 1;
}

static inline void ShowFace(Portrait *p, u8 font, s32 id) {
    p->mode     = 2;
    p->step     = 0;
    p->faceFont = font;
    p->faceId   = id;
    p->showFace = 1;
}

static inline void Open(Portrait *p) {
    p->mode    = 1;
    p->step    = 0;
    p->opening = 1;
}

static inline void Close(Portrait *p) {
    p->mode    = 3;
    p->step    = 0;
    p->closing = 1;
}

static inline void Fade_Start(Fade *fade) {
    fade->r     = 0;
    fade->g     = 0;
    fade->b     = 0;
    fade->speed = 0x555;
    fade->time  = 90;
    fade->start = 1;
}

static inline void Shade_Open(Shade *shade) {
    shade->color    = 0x78;
    shade->plane    = 2;
    shade->unk_1FB  = 0;
    shade->level    = 0;
    shade->starting = 1;
}

static inline void Shade_Fade(Shade *shade, s32 level, s32 time) {
    shade->level  = level;
    shade->time   = time;
    shade->fading = 1;
}

extern "C" void func_ov006_020d9038(Self *self, s32 arg1) {
    Pad *const pad = &data_020bd600;
    self->held     = pad->held;
    self->pressed  = pad->pressed;
    self->released = pad->released;
    self->repeat   = pad->repeat;
    self->frames   = data_020b8258;
    switch (self->step) {
        case 0:
        case 6:
            break;
        case 1:
            self->timer = 60;
            self->step++;
            break;
        case 2:
            self->timer -= self->frames;
            if (self->timer <= 0) {
                Fade_Start(self->display->fade);
                self->timer = 30;
                self->step++;
            }
            break;
        case 3:
            self->timer -= self->frames;
            if (self->timer <= 0) {
                func_ov006_020d8fa0(self, 1);
                self->timer = 60;
                self->step++;
            }
            break;
        case 4:
            self->timer -= self->frames;
            if (self->timer <= 0) {
                Fade *fade = self->display->fade;
                if (fade->start == 0 && fade->busy == 0) {
                    if (self->hasBonus) {
                        self->shown = 0;
                        self->timer = 0;
                        self->step  = 7;
                    } else {
                        self->step++;
                    }
                }
            }
            break;
        case 5:
            if (self->pressed & 1) {
                func_ov006_020d8fa0(self, 0);
                self->step = 22;
            }
            break;
        case 7:
            if (self->shown < self->total) {
                self->shown++;
                if (self->held & 1) {
                    self->shown = self->total;
                    self->step++;
                }
                {
                    Number *number = self->number;
                    number->value  = self->shown;
                    number->dirty  = 1;
                }
                self->timer -= self->frames;
                if (self->timer <= 0) {
                    func_02067800(7, 1);
                    self->timer = 4;
                }
            } else {
                self->step++;
            }
            break;
        case 8:
            if (self->pressed & 1) {
                func_ov006_020d8fa0(self, 0);
                Shade_Open(self->display->shade);
                self->step++;
            }
            break;
        case 9:
            if (self->display->shade->starting == 0) {
                Shade_Fade(self->display->shade, 0x1000, 0x20);
                self->step++;
            }
            break;
        case 10:
            if (self->display->shade->fading == 0) {
                Portrait *portrait = new Portrait;
                self->portrait     = portrait;
                func_02081860(portrait, 0, 0, 0, 0x20, 10, 0);
                Open(portrait);
                func_0204ffe4(data_020b8260, portrait);
                self->step++;
            }
            break;
        case 11:
            if (self->portrait->opening == 0) {
                ShowText(self->portrait, self->battle->fontId, 0x99);
                ShowFace(self->portrait, self->battle->fontId, self->rank + 0x15);
                self->step++;
            }
            break;
        case 12:
            if (self->portrait->showFace == 0) {
                Close(self->portrait);
                self->step++;
            }
            break;
        case 13:
            if (self->portrait->closing == 0) {
                if (self->rank == 3) {
                    ((WindowVirtual *) self->portrait)->Release(0);
                    self->portrait = 0;
                    self->step     = 22;
                } else {
                    Shade_Fade(self->display->shade, 0, 0x10);
                    self->step++;
                }
            }
            break;
        case 14:
            if (self->display->shade->fading == 0) {
                RewardWindow *list = new RewardWindow;
                self->list         = list;
                func_ov006_020d88b4(list, self->rewards, self->rewardCount);
                func_0204ffe4(data_020b8260, list);
                self->step++;
            }
            break;
        case 15:
            if (self->list->mode == 0) {
                RewardWindow *list = self->list;
                list->mode         = 2;
                list->step         = 0;
                list->finished     = 0;
                self->step++;
            }
            break;
        case 16:
            if (self->list->finished != 0) {
                RewardWindow *list = self->list;
                list->mode         = 3;
                list->step         = 0;
                list->closing      = 1;
                self->step++;
            }
            break;
        case 17:
            if (self->list->mode == 0) {
                ((WindowVirtual *) self->list)->Release(0);
                self->list = 0;
                Shade_Fade(self->display->shade, 0x1000, 0x20);
                self->step++;
            }
            break;
        case 18:
            if (self->display->shade->fading == 0) {
                Open(self->portrait);
                self->step++;
            }
            break;
        case 19:
            if (self->portrait->opening == 0) {
                ShowText(self->portrait, self->battle->fontId, 0x99);
                ShowFace(self->portrait, self->battle->fontId, 0x19);
                self->step++;
            }
            break;
        case 20:
            if (self->portrait->showFace == 0) {
                Close(self->portrait);
                self->step++;
            }
            break;
        case 21:
            if (self->portrait->closing == 0) {
                ((WindowVirtual *) self->portrait)->Release(0);
                self->portrait = 0;
                self->step++;
            }
            break;
        case 22:
            self->step = 0;
            break;
    }
    func_0207d624(self, arg1);
}
