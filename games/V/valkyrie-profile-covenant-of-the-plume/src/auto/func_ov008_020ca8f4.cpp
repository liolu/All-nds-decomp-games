/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u32 vu32; // volatile: hardware registers

/* Four signed bytes: position and size of a window. */
struct Rect8 {
    s8 x;
    s8 y;
    s8 width;
    s8 height;
};

struct Point {
    int x;
    int y;
};

struct TouchRect {
    s16 x0, y0, x1, y1;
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
    /* 0x004 */ u8 unk_04[0x28];
    /* 0x02C */ s16 unk_2C;
    /* 0x02E */ u8 unk_2E[0x4E];
    /* 0x07C */ int state;
    /* 0x080 */ u8 unk_80[0xA];
    /* 0x08A */ u8 unk_8A;
    /* 0x08B */ u8 unk_8B[9];
    /* 0x094 */ u8 unk_94;
    /* 0x095 */ u8 unk_95[0x1A9 - 0x95];
    /* 0x1A9 */ u8 accepted;
};

struct Cursor {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s16 visible;
    /* 0x1E */ u8 unk_1E[0x22];
    /* 0x40 */ Point pos;
    /* 0x48 */ u8 unk_48[0x17];
    /* 0x5F */ u8 flags;
};

struct GaugeUnit {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ u8 id;
};

struct Gauge {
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
    virtual void refresh();
    /* 0x004 */ u8 unk_04[0x12];
    /* 0x016 */ s16 state;
    /* 0x018 */ s16 timer;
    /* 0x01A */ u8 unk_1A;
    /* 0x01B */ s8 delay;
    /* 0x01C */ u8 unk_1C[0x18];
    /* 0x034 */ GaugeUnit *unit;
    /* 0x038 */ u8 unk_38[0x854 - 0x38];
    /* 0x854 */ u8 used;
    /* 0x855 */ u8 done;
    /* 0x856 */ u8 unk_856;
    /* 0x857 */ u8 unk_857;
};

struct Anim;

struct AnimVtable {
    void (*f0)(Anim *self);
    void (*setFrame)(Anim *self, int frame);
};

/* The virtual table is stored after the data. */
struct Anim {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ AnimVtable *vtable;
};

struct Message {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ Anim anim;
};

struct Menu {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u8 ready;
    /* 0x31 */ u8 unk_31;
    /* 0x32 */ u8 unk_32;
};

struct Manager {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ void *touch;
    /* 0x4C */ u8 unk_4C[0x40];
    /* 0x8C */ void *sound;
};

struct Config {
    /* 0x00 */ u8 unk_00[0x15];
    /* 0x15 */ u8 unk_15;
};

struct Fade {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 mainDone;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 subDone;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x9FB];
    /* 0x9FB */ u8 unk_9FB;
    /* 0x9FC */ u8 unk_9FC[0xA50 - 0x9FC];
    /* 0xA50 */ Config *config;
    /* 0xA54 */ Fade *fade;
};

struct Save {
    /* 0x000 */ u8 unk_000[0xD90];
    /* 0xD90 */ int unk_D90;
    /* 0xD94 */ u8 unk_D94[0x18];
    /* 0xDAC */ int unk_DAC;
};

struct Pad {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
};

struct Self {
    virtual void f0();
    virtual void f1();
    virtual int load();
    /* 0x04 */ int state;
    /* 0x08 */ u8 unk_08[5];
    /* 0x0D */ s8 cursor;
    /* 0x0E */ u8 unk_0E[2];
    /* 0x10 */ s8 unk_10;
    /* 0x11 */ s8 mode;
    /* 0x12 */ s8 unk_12;
    /* 0x14 */ Menu *menu;
    /* 0x18 */ Cursor *arrow;
    /* 0x1C */ u8 cancelled;
    /* 0x20 */ int unk_20;
    /* 0x24 */ u8 unk_24[2];
    /* 0x26 */ s8 unk_26;
    /* 0x28 */ u8 unk_28[8];
    /* 0x30 */ int step;
    /* 0x34 */ u8 unk_34[0x10];
    /* 0x44 */ Gauge *gauges[3];
    /* 0x50 */ Gauge *extra;
    /* 0x54 */ Cursor *sprite54;
    /* 0x58 */ Cursor *sprite58;
    /* 0x5C */ Popup *popup;
    /* 0x60 */ Popup *question;
    /* 0x64 */ void *sheet;
    /* 0x68 */ int unk_68;
    /* 0x6C */ Message *message;
    /* 0x70 */ int result;
    /* 0x74 */ int unk_74;
    /* 0x78 */ u8 redraw;
    /* 0x79 */ u8 confirmed;
    /* 0x7A */ u8 unk_7A;
};

extern "C" {
int func_0200e9d0(void);
void func_0200e9e0(void);
void func_0204e410(void *p);
void func_02066b04(Fade *fade, s32 screen, s32 level, s32 frames);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
Message *func_ov008_020c5aec(void *sheet, int a, int b);
void func_ov008_020c5bc0(Message *message);
void func_ov008_020c5bc4(Message *message, int a, int b);
void func_ov008_020c5d6c(Message *message, u16 id, int a, int b, int c, int d, int e, int f, int g);
void func_ov008_020c5f20(Message *message, int a, int b);
void func_ov008_020c7628(Popup *popup, u16 id, int row, int y, s8 a, s8 b, s8 c, s8 d, int e);
int func_ov008_020c7bb0(Self *self, int a);
void func_ov008_020c7cd8(Self *self, int a);
void func_ov008_020c7e50(Self *self, int a);
void func_ov008_020c7f10(Self *self, int a);
void func_ov008_020c7fac(void *sound);
void func_ov008_020c7fc0(void *sound);
void func_ov008_020c7fe8(void *sound);
void func_ov008_020c8024(void *sound);
int func_ov008_020cbbd8(Self *self);
int func_ov008_020cbca4(Self *self);
void func_ov008_020cbcac(Self *self);
int func_ov008_020cbda4(Self *self);
int func_ov008_020cc078(Self *self);
int func_ov008_020cc398(Self *self);
void func_ov008_020cc904(Self *self);
void func_ov008_020cf600(Gauge *gauge, int visible);
void func_ov008_020cfff8(Gauge *gauge);
void func_ov008_020d08d0(Menu *menu);
void func_ov008_020d091c(Menu *menu);
void func_ov008_020d0954(Menu *menu);
void func_ov008_020d09e8(Menu *menu);
void func_ov008_020d0a7c(Menu *menu);
void func_ov008_020d1fac(void *touch, u16 id, TouchRect *rect);
void func_ov008_020d2030(void *touch, u16 id);
extern Manager *data_020bd660;
extern Pad data_020bd600;
extern Game data_020bcc00;
extern Save data_020bbc00;
extern int data_ov008_020d314c;
extern const Rect8 data_ov008_020d2584;
extern const Rect8 data_ov008_020d2588;
extern const Rect8 data_ov008_020d258c;
extern const Rect8 data_ov008_020d2590;
extern const Rect8 data_ov008_020d2594;
extern const Rect8 data_ov008_020d2598;
extern const Rect8 data_ov008_020d259c;
extern const Rect8 data_ov008_020d25a0;
extern const Rect8 data_ov008_020d25a4;
extern const Rect8 data_ov008_020d25b0;
extern const Rect8 data_ov008_020d25b4;
extern Point data_ov008_020d3398[];
extern TouchRect data_ov008_020d33f8[];
extern TouchRect data_ov008_020d3410;
extern Point data_ov008_020d3728;
extern Point data_ov008_020d3738;

/* The same table seen as a list of points. */
namespace Points {
    extern "C" Point data_ov008_020d3728[];
}

static inline int Card_IsRemoved(void) {
    return func_0200e9d0() != 0;
}

static inline void Fade_In(Fade *fade, s32 frames) {
    func_02066b68(fade, 0, frames);
    func_02066b68(fade, 1, frames);
}

static inline void Fade_Out(Fade *fade, s32 level, s32 frames) {
    func_02066b04(fade, 0, level, frames);
    func_02066b04(fade, 1, level, frames);
}

static inline void Cursor_Place(Cursor *cursor, const Point *point) {
    cursor->flags &= ~4;
    cursor->pos.x = point->x;
    cursor->pos.y = point->y;
}

static inline void Cursor_SetPos(Cursor *cursor, int x, int y) {
    cursor->flags &= ~4;
    cursor->pos.x = x;
    cursor->pos.y = y;
}

static inline void Point_Copy(Point *dst, const Point *src) {
    dst->x = src->x;
    dst->y = src->y;
}

static inline void Popup_SetMode(Popup *popup, int a, int b) {
    popup->unk_2C = a;
    popup->unk_94 = b;
}

static inline void Gauge_SetState(Gauge *gauge, int state, int timer) {
    gauge->state = state;
    gauge->timer = timer;
}

static inline Gauge *Self_GetGauge(Self *self, s8 index) {
    return self->gauges[index];
}

static inline int Self_GetCursor(const Self *self) {
    return self->cursor;
}

static inline void Self_HideGauges(Self *self) {
    for (u8 i = 0; i < 3; i++) {
        func_ov008_020cf600(self->gauges[i], 0);
    }
    if (self->cursor == 3) {
        func_ov008_020cf600(self->extra, 0);
    }
}

static inline void Self_ShowSprites(Self *self) {
    self->arrow->visible    = 1;
    self->sprite54->visible = 1;
    self->sprite58->visible = 1;
}

static inline void Self_ShowSprite58(Self *self, int x, int y) {
    self->sprite58->visible = 1;
    Cursor_SetPos(self->sprite58, x + 0xDF000, y);
}

static inline void Self_DeleteMessage(Self *self) {
    Message *message = self->message;

    if (message != 0) {
        if (message != 0) {
            func_ov008_020c5bc0(message);
            func_0204e410(message);
        }
        self->message = 0;
    }
}

static inline Manager *const *GetManager(void) {
    Manager *const *manager = &data_020bd660;
    return manager;
}

static inline void *GetSound(void) {
    Manager *const *manager = GetManager();
    void *sound             = (*manager)->sound;
    return sound;
}

static inline void *GetTouch(Manager *const *manager) {
    void *touch = (*manager)->touch;
    return touch;
}

int func_ov008_020ca8f4(Self *self) {
    int finished            = 0;
    u16 pressed             = data_020bd600.pressed;
    void *sound             = GetSound();
    Manager *const *manager = GetManager();

    switch (self->state) {
        case 0:
            if (self->load()) {
                *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | 0x1F00;
                *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1F00) | 0x1E00;
                if (Card_IsRemoved() || self->result == 3) {
                    *(vu32 *) 0x04001000 = *(vu32 *) 0x04001000 & ~0x1F00;
                    self->state          = 2;
                } else if (self->result == 2) {
                    Fade_In(data_020bcc00.fade, 0);
                    const Rect8 *const rect = &data_ov008_020d25b4;
                    func_ov008_020c7628(self->popup, 0x59, 0, 1, -1, -1, -1, -1, 0);
                    self->popup->open(rect->x, rect->y, rect->width, rect->height);
                    self->state = 1;
                } else {
                    Fade_In(data_020bcc00.fade, 0x10);
                    data_ov008_020d314c = 1;
                    self->state         = 3;
                }
            }
            break;
        case 1:
            if (Card_IsRemoved()) {
                self->popup->close();
                self->state = 2;
            } else {
                switch (self->step) {
                    case 0:
                        if (self->popup->state == 1 && (pressed & 1)) {
                            self->popup->close();
                            func_ov008_020c7fac(sound);
                            self->step++;
                        }
                        break;
                    case 1:
                        if (self->popup->state == 3) {
                            data_ov008_020d314c = 1;
                            self->state         = 3;
                            self->step          = 0;
                        }
                        break;
                }
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (self->popup->state == 3) {
                        Fade_In(data_020bcc00.fade, 0);
                        const Rect8 *const rect = &data_ov008_020d25b0;
                        func_ov008_020c7628(self->popup, 0x57, 0, 1, -1, -1, -1, -1, 0);
                        Popup_SetMode(self->popup, 0, 1);
                        self->popup->open(rect->x, rect->y, rect->width, rect->height);
                        self->step++;
                    }
                    break;
                case 1:
                    if (self->popup->state == 1) {
                        func_0200e9e0();
                    }
                    break;
            }
            break;
        case 3: {
            if (self->unk_26 != -1) {
                const Point *point      = &data_ov008_020d3398[self->unk_26];
                int x                   = point->x;
                int y                   = point->y;
                self->sprite58->visible = 1;
                Cursor_SetPos(self->sprite58, x + 0xDF000, y);
            }
            for (u8 i = 0; i < 3; i++) {
                self->gauges[i]->delay = i * 8;
                Gauge_SetState(self->gauges[i], 5, 0x20);
            }
            func_ov008_020d0954(self->menu);
            for (u8 i = 0; i < 3; i++) {
                Gauge *gauge   = Self_GetGauge(self, i);
                gauge->unk_857 = 0;
                gauge->refresh();
                func_ov008_020cf600(self->gauges[i], 1);
            }
            func_ov008_020d08d0(self->menu);
            self->state++;
            break;
        }
        case 4:
            if (func_ov008_020cbda4(self)) {
                void *touch     = GetTouch(manager);
                TouchRect *rect = data_ov008_020d33f8;
                for (u8 i = 0; i < 3; i++, rect++) {
                    func_ov008_020d1fac((*manager)->touch, i + 1, rect);
                }
                if (self->extra != 0 && self->mode == 6) {
                    func_ov008_020d1fac(touch, 4, &data_ov008_020d3410);
                }
                self->redraw    = 1;
                self->confirmed = 0;
                self->state++;
            }
            break;
        case 5:
            if (func_ov008_020cbbd8(self) || func_ov008_020cbca4(self)) {
                self->redraw = 1;
            }
            if (self->redraw != 0) {
                func_ov008_020cbcac(self);
            }
            if (self->confirmed != 0) {
                self->confirmed = 0;
                self->state     = self->mode == 5 ? 6 : 15;
                if (self->gauges[self->cursor]->used != 0) {
                    void *touch = (*manager)->touch;
                    for (u8 i = 0; i < 3; i++) {
                        func_ov008_020d2030(touch, i + 1);
                    }
                    if (self->extra != 0 && self->mode == 6) {
                        func_ov008_020d2030(touch, 4);
                    }
                }
            } else if (self->cancelled != 0) {
                if (self->mode == 6) {
                    self->unk_20 = 0;
                }
                Cursor_Place(self->sprite58, &self->sprite58->pos);
                self->sprite58->visible = 1;
                for (u8 i = 0; i < 3; i++) {
                    self->gauges[i]->delay = (2 - i) * 8 + 2;
                    Gauge_SetState(self->gauges[i], 6, 0);
                }
                func_ov008_020c7fe8(sound);
                self->state = 26;
            }
            self->redraw = 0;
            break;
        case 6: {
            u16 id;
            const Rect8 *rect;
            if (self->gauges[self->cursor]->used != 0) {
                id   = 0x4B;
                rect = &data_ov008_020d2588;
            } else {
                id   = 0x47;
                rect = &data_ov008_020d2584;
            }
            id += (u16) self->cursor;
            func_ov008_020c7628(self->question, id, 0, 4, -1, -1, -1, -1, 0);
            self->question->open(rect->x, rect->y, rect->width, rect->height);
            func_ov008_020c7f10(self, 6);
            Self_HideGauges(self);
            Self_ShowSprites(self);
            func_ov008_020c7fac(sound);
            self->confirmed = 0;
            self->state++;
            break;
        }
        case 7:
            if (self->question->state == 2) {
                if (self->question->accepted != 0) {
                    data_020bbc00.unk_DAC        = data_020bbc00.unk_D90;
                    data_020bcc00.config->unk_15 = 0;
                }
                self->state++;
            }
            break;
        case 8:
            if (self->question->state == 3) {
                if (self->question->accepted == 0) {
                    self->state = 3;
                } else {
                    func_ov008_020d091c(self->menu);
                    func_ov008_020c7f10(self, 2);
                    const Rect8 *const rect = &data_ov008_020d258c;
                    func_ov008_020c7628(self->popup, 0x4F, 0, 1, 0, 0, (u8) rect->width - 2, 3, 0);
                    func_ov008_020c7628(self->popup, 0x50, 1, 1, 0, 3, (u8) rect->width - 2, 4, 0);
                    self->popup->open(rect->x, rect->y, rect->width, rect->height);
                    self->state++;
                }
            }
            break;
        case 9:
            if (self->popup->state == 1) {
                data_ov008_020d314c = 0;
                self->state++;
            }
            break;
        case 10:
            if (func_ov008_020cc078(self)) {
                data_ov008_020d314c = 1;
                func_0200e9d0();
                self->popup->close();
                self->state++;
            }
            break;
        case 11: {
            u8 i;
            s32 done;
            for (i = 0, done = 1; i < 3; i++) {
                if (self->gauges[i]->done == 0) {
                    done = 0;
                }
            }
            if (self->mode == 6 && self->extra != 0 && self->extra->done == 0) {
                done = 0;
            }
            if (done && self->popup->state == 3) {
                func_ov008_020c7f10(self, 2);
                const Rect8 *const rect = &data_ov008_020d2590;
                func_ov008_020c7628(self->popup, self->cursor + 0x53, 0, 1, -1, -1, -1, -1, 0);
                self->popup->open(rect->x, rect->y, rect->width, rect->height);
                func_ov008_020c7fc0(sound);
                self->state++;
            }
            break;
        }
        case 12:
            if (self->popup->state == 1) {
                data_020bcc00.config->unk_15 = 1;
                func_ov008_020d08d0(self->menu);
                self->arrow->visible = 0;
                Cursor_Place(self->arrow, &data_ov008_020d3728);
                if (!(pressed & 1)) {
                    if (!(pressed & 2)) {
                        break;
                    }
                    func_ov008_020d0a7c(self->menu);
                }
                func_ov008_020c7fe8(sound);
                self->state++;
            }
            break;
        case 13:
            if (self->menu->ready != 0) {
                self->arrow->visible = 1;
                self->popup->unk_8A  = 1;
                self->popup->close();
                self->state++;
            }
            break;
        case 14:
            if (self->popup->state == 3) {
                self->state = 3;
            }
            break;
        case 15: {
            Gauge *gauge = self->cursor == 3 ? self->extra : self->gauges[Self_GetCursor(self)];
            if (gauge->used == 0) {
                func_ov008_020c8024(sound);
                self->state = 5;
            } else {
                func_ov008_020c7f10(self, 6);
                Self_HideGauges(self);
                Self_ShowSprites(self);
                int next = 17;
                if (self->cursor == 3) {
                    self->message = func_ov008_020c5aec(self->sheet, 1, 0x240);
                    func_ov008_020c5bc4(self->message, 0x1C, 2);
                    self->message->anim.vtable->setFrame(&self->message->anim, 0);
                    self->unk_10--;
                    self->unk_12 = 9;
                    func_ov008_020c7e50(self, 1);
                    next = 16;
                } else {
                    const Rect8 *const rect = &data_ov008_020d2594;
                    func_ov008_020c7628(self->question, Self_GetCursor(self) + 0x34, 0, 4, -1, -1, -1, -1, 0);
                    self->question->open(rect->x, rect->y, rect->width, rect->height);
                }
                func_ov008_020c7fac(sound);
                self->state = next;
            }
            break;
        }
        case 16: {
            if (self->cursor == 3) {
                func_ov008_020c5d6c(self->message, self->extra->unit->id + 0x73, 0, 0, 5, -1, -1, -1, -1);
                func_ov008_020cfff8(self->extra);
                self->extra->unk_857 = 1;
                self->extra->refresh();
                func_ov008_020cf600(self->extra, 1);
            }
            const Rect8 *const rect = &data_ov008_020d2598;
            func_ov008_020c7628(self->question, 0x37, 0, 4, -1, -1, -1, -1, 0);
            self->question->open(rect->x, rect->y, rect->width, rect->height);
            self->state++;
            break;
        }
        case 17:
            if (self->message != 0) {
                func_ov008_020c5f20(self->message, 1, 4);
            }
            if (self->question->state == 2) {
                func_ov008_020c7f10(self, 6);
                Self_HideGauges(self);
                Self_ShowSprites(self);
                self->unk_12 = 9;
                self->state++;
            }
            break;
        case 18:
            if (self->question->state == 3) {
                self->menu->unk_32 = 1;
                func_ov008_020d0954(self->menu);
                self->state++;
            }
            break;
        case 19: {
            u8 accepted = self->question->accepted;
            if (self->menu->ready != 0 && accepted != 0) {
                func_ov008_020d091c(self->menu);
            }
            if (func_ov008_020c7bb0(self, 2)) {
                self->menu->unk_32 = 0;
                if (accepted != 0) {
                    func_ov008_020c7f10(self, 6);
                    const Rect8 *const rect = &data_ov008_020d259c;
                    func_ov008_020c7628(self->popup, 0x39, 0, 1, 0, 0, (u8) rect->width - 2, 3, 0);
                    func_ov008_020c7628(self->popup, 0x3A, 1, 1, 0, 3, (u8) rect->width - 2, 4, 0);
                    self->popup->open(rect->x, rect->y, rect->width, rect->height);
                    self->state++;
                } else {
                    Self_DeleteMessage(self);
                    self->state = 3;
                }
            }
            break;
        }
        case 20:
            if (self->popup->state == 1) {
                data_ov008_020d314c = 0;
                self->state++;
            }
            break;
        case 21:
            if (func_ov008_020cc398(self)) {
                data_ov008_020d314c = 1;
                func_0200e9d0();
                self->popup->close();
                self->state++;
            }
            break;
        case 22:
            if (self->question->state == 3 && self->popup->state == 3) {
                u16 id;
                const Rect8 *rect;
                func_ov008_020c7f10(self, 2);
                if (self->cursor == 3) {
                    id   = 0x40;
                    rect = &data_ov008_020d25a4;
                } else {
                    id   = Self_GetCursor(self) + 0x3D;
                    rect = &data_ov008_020d25a0;
                }
                func_ov008_020c7628(self->popup, id, 0, 1, -1, -1, -1, -1, 0);
                Popup_SetMode(self->popup, 0, 1);
                self->popup->open(rect->x, rect->y, rect->width, rect->height);
                func_ov008_020c7fc0(sound);
                self->state++;
            }
            break;
        case 23:
            if (self->popup->state == 1) {
                func_ov008_020d08d0(self->menu);
                self->arrow->visible = 0;
                Cursor_Place(self->arrow, self->cursor == 3 ? &data_ov008_020d3738 : Points::data_ov008_020d3728);
                if (!(pressed & 1)) {
                    if (!(pressed & 2)) {
                        break;
                    }
                    func_ov008_020d0a7c(self->menu);
                }
                func_ov008_020c7fe8(sound);
                self->state++;
            }
            break;
        case 24:
            self->arrow->visible = 1;
            self->popup->unk_8A  = 1;
            self->popup->close();
            self->state++;
            break;
        case 25:
            if (self->popup->state == 3) {
                data_020bcc00.unk_9FB = 4;
                Self_DeleteMessage(self);
                self->state = 26;
            }
            break;
        case 26:
            if (self->menu->ready != 0) {
                func_ov008_020d09e8(self->menu);
                Fade_Out(data_020bcc00.fade, -0x10, 0x10);
                self->state++;
            }
            break;
        case 27:
            if (self->unk_26 != -1 && self->gauges[self->unk_26]->delay <= 1) {
                Cursor *cursor = self->sprite58;
                cursor->pos.x += 0x10000;
                Cursor_Place(self->sprite58, &cursor->pos);
            }
            func_ov008_020c7cd8(self, 3);
            if (data_020bcc00.fade->mainDone != 0 && data_020bcc00.fade->subDone != 0) {
                if (self->unk_7A != 0) {
                    func_ov008_020cc904(self);
                }
                finished = 1;
            }
            break;
    }
    return finished;
}
}
