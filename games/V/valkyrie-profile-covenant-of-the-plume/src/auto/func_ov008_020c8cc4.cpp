/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec4b {
    s8 a, b, c, d;
};

/* Settings saved in the game data. */
struct Options {
    u32 unk_0 : 1;
    u32 unk_1 : 1;
    u32 unk_2 : 1;
    u32 unk_3 : 1;
    u32 unk_4 : 2;
    u32 unk_6 : 2;
    u32 unk_8 : 1;
};

struct World {
    s32 unk_0000;
    Options options;
};

struct Fader {
    u8 pad_00[0x2A];
    u8 done0;
    u8 pad_2B[0xF];
    u8 done1;
};

struct Display {
    u8 pad_000[0xA54];
    Fader *fader;
};

struct Rect {
    s16 x0, y0, x1, y1;
};

/* Window with an opening animation. */
struct Window {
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
    virtual void open(s32 a, s32 b, s32 c, s32 d);
    virtual void close();
    u8 pad_04[0x7C - 4];
    /* 0x7C */ s32 state;
    u8 pad_80[0xA];
    /* 0x8A */ s8 active;
    u8 pad_8B[0x1A9 - 0x8B];
    /* 0x1A9 */ u8 accepted;
};

struct Cursor {
    /* 0x00 */ u8 pad_00[0x15];
    /* 0x15 */ u8 ready;
    /* 0x16 */ u8 pad_16[2];
    /* 0x18 */ Rect from;
    /* 0x20 */ Rect to;
    /* 0x28 */ Rect now;
    /* 0x30 */ u8 pad_30[8];
    /* 0x38 */ s32 mode;
    /* 0x3C */ u8 unk_3C;
};

struct Button {
    void *vtable;
    /* 0x04 */ Button *prev;
    /* 0x08 */ Button *next;
    /* 0x0C */ s8 id;
};

struct List {
    /* 0x00 */ void *vtable;
    /* 0x04 */ void *anchorVtable;
    /* 0x08 */ Button *last;
    /* 0x0C */ Button *first;
    /* 0x10 */ s32 count;
};

struct Input {
    u8 pad_00[0x30];
    u8 done;
};

struct Manager {
    u8 pad_00[0x48];
    /* 0x48 */ void *touch;
    u8 pad_4C[0x70 - 0x4C];
    /* 0x70 */ void *map1;
    /* 0x74 */ void *map2;
    /* 0x78 */ void *map3;
    /* 0x7C */ void *map4;
    u8 pad_80[0xC];
    /* 0x8C */ void *unk_8C;
};

struct Self {
    virtual void f0();
    virtual void f1();
    virtual s32 load();
    /* 0x04 */ u32 state;
    u8 pad_08[4];
    /* 0x0C */ s8 timer;
    /* 0x0D */ s8 index;
    u8 pad_0E[6];
    /* 0x14 */ Input *input;
    u8 pad_18[4];
    /* 0x1C */ u8 closing;
    u8 pad_1D[0xC];
    /* 0x29 */ u8 unk_29;
    /* 0x2A */ u8 unk_2A;
    /* 0x2B */ u8 unk_2B;
    /* 0x2C */ u8 unk_2C;
    /* 0x2D */ u8 unk_2D;
    /* 0x2E */ u8 unk_2E;
    /* 0x2F */ u8 unk_2F;
    /* 0x30 */ List lists[7];
    /* 0xBC */ u8 redraw;
    /* 0xBD */ u8 accept;
    u8 pad_BE[2];
    /* 0xC0 */ void *font;
    u8 pad_C4[8];
    /* 0xCC */ Window *window;
    /* 0xD0 */ Window *dialog;
    /* 0xD4 */ Cursor *cursor;
};

struct Pos {
    u8 x, y, pad_2, pad_3;
};

struct Area {
    u8 x0, y0, x1, y1;
};

extern "C" {
extern Manager *data_020bd660;
extern World data_020b8c00;
extern Options data_020b8c04;
extern Display data_020bcc00;
extern const Vec4b data_ov008_020d257c;
extern const Vec4b data_ov008_020d2580;
extern Pos data_ov008_020d362c[];
extern Area data_ov008_020d361c;
extern Area data_ov008_020d3620;
extern const s32 data_ov008_020d24c8[];
extern const s32 data_ov008_020d24d0[];
extern const s32 data_ov008_020d24d8[];
extern const s32 data_ov008_020d24e0[];
extern const s32 data_ov008_020d24f0[];
void func_ov008_020d0954(Input *input);
void func_ov008_020ccfd8(void *map, s32 x, s32 y, s32 w, s32 h, s32 tile, s32 palette);
void func_ov008_020cd054(void *map, s32 x, s32 y, s32 sx, s32 sy, s32 w, s32 h, void *font, s32 palette);
s32 func_ov008_020c7bb0(Self *self, s32 flags);
void func_ov008_020d08d0(Input *input);
s32 func_ov008_020c950c(Self *self);
s32 func_ov008_020c93b8(Self *self);
void func_ov008_020c95ac(Self *self);
void func_02066b68(Fader *fader, s32 screen, s32 frames);
void func_02066b04(Fader *fader, s32 screen, s32 level, s32 frames);
void func_02067514(void);
void func_ov008_020c7fe8(void *a);
void func_ov008_020c7fac(void *a);
void func_ov008_020c7f10(Self *self, s32 flags);
void func_ov008_020d2030(void *touch, s32 id);
void func_ov008_020c2a40(Manager *manager);
void func_ov008_020c973c(Self *self);
void func_ov008_020d09e8(Input *input);
s32 func_ov008_020c7cd8(Self *self, s32 flags);
}

static inline void Rect_Set(Rect *r, s16 x0, s16 y0, s16 x1, s16 y1) {
    r->x0 = x0;
    r->y0 = y0;
    r->x1 = x1;
    r->y1 = y1;
}

static inline void Cursor_Start(Cursor *c, s16 x0, s16 y0, s16 x1, s16 y1) {
    c->from.x0 = x0;
    c->from.y0 = y0;
    c->from.x1 = x1;
    c->from.y1 = y1;
    c->now.x0  = c->from.x0;
    c->now.y0  = c->from.y0;
    c->now.x1  = c->from.x1;
    c->now.y1  = c->from.y1;
}

static inline void FadeOut(void) {
    Fader *fader = data_020bcc00.fader;
    func_02066b68(fader, 0, 2);
    func_02066b68(fader, 1, 2);
}

extern "C" s32 func_ov008_020c8cc4(Self *self) {
    Area *area;
    Button *end;
    Pos *pos;
    Button *b;
    void *map;
    u8 i;
    List *list;
    void *sound;
    void *touch;
    Manager **manager;
    manager = &data_020bd660;
    sound   = (*manager)->unk_8C;

    switch (self->state) {
        case 0:
            if (self->load()) {
                *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1E00;
                *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0xE00;
                self->window->open(data_ov008_020d257c.a, data_ov008_020d257c.b, data_ov008_020d257c.c, data_ov008_020d257c.d);
                self->state++;
            }
            break;
        case 1:
            self->cursor->mode = 1;
            Cursor_Start(self->cursor, 0x10, 0xC, 0x10, 0xC);
            Rect_Set(&self->cursor->to, 0, 3, 0x20, 0x15);
            func_ov008_020d0954(self->input);
            self->state++;
            break;
        case 2:
            if (self->window->state == 1) {
                func_ov008_020ccfd8(data_020bd660->map4, 1, 0x10, 0x1E, 1, 0x71, 8);
            }
            if (func_ov008_020c7bb0(self, 3) && self->cursor->ready) {
                func_ov008_020d08d0(self->input);
                self->redraw = 1;
                self->state++;
            }
            break;
        case 3:
            self->accept = 0;
            if (func_ov008_020c950c(self) || func_ov008_020c93b8(self)) {
                self->redraw = 1;
            }
            if (self->redraw) {
                func_ov008_020c95ac(self);
                {
                    map  = (*manager)->map1;
                    pos  = &data_ov008_020d362c[self->index];
                    area = &data_ov008_020d361c;
                    if (self->index == 7) {
                        area = &data_ov008_020d3620;
                    }
                    func_ov008_020cd054(map, 0, 3, 0, 3, 0x20, 0x12, self->font, 0xFF);
                    {
                        u8 y = area->y0;
                        u8 x = area->x0;
                        u8 w = area->x1 - x;
                        u8 h = area->y1 - y;
                        func_ov008_020cd054(map, pos->x, pos->y, x, y, w, h, self->font, 0xFF);
                    }
                }
                {
                    s32 value;

                    value                       = self->unk_29;
                    value                       = data_ov008_020d24d8[value];
                    data_020b8c00.options.unk_1 = value;
                    value                       = self->unk_2A;
                    value                       = value ? 1 : 0;
                    data_020b8c00.options.unk_2 = value;
                    value                       = self->unk_2B;
                    value                       = data_ov008_020d24d0[value];
                    data_020b8c00.options.unk_3 = value;
                    value                       = self->unk_2C;
                    value                       = data_ov008_020d24c8[value];
                    data_020b8c00.options.unk_0 = value;
                    value                       = self->unk_2D;
                    value                       = data_ov008_020d24f0[value];
                    data_020b8c00.options.unk_4 = value;
                    value                       = self->unk_2E;
                    value                       = data_ov008_020d24e0[value];
                    data_020b8c00.options.unk_6 = value;
                    value                       = self->unk_2F;
                    value                       = value ? 1 : 0;
                    data_020b8c00.options.unk_8 = value;
                }
                FadeOut();
                func_02067514();
            }
            if (self->accept) {
                self->timer = 0;
                self->state = 4;
            } else if (self->closing) {
                func_ov008_020c7fe8(sound);
                self->state = 7;
            }
            self->redraw = 0;
            break;
        case 4:
            self->timer++;
            if (self->timer >= 4) {
                func_ov008_020c7f10(self, 6);
                {
                    touch = (*manager)->touch;
                    list  = self->lists;
                    for (i = 0; i < 7; i++, list++) {
                        b   = list->first;
                        end = (Button *) &list->anchorVtable;
                        for (;;) {
                            if (b == end) {
                                break;
                            }
                            func_ov008_020d2030(touch, b->id);
                            b = b->next;
                        }
                    }
                }
                func_ov008_020d2030((*manager)->touch, 0x21);
                self->dialog->open(data_ov008_020d2580.a, data_ov008_020d2580.b, data_ov008_020d2580.c, data_ov008_020d2580.d);
                func_ov008_020c7fac(sound);
                self->state++;
            }
            break;
        case 5:
            self->dialog->active = 1;
            if (self->dialog->state == 2) {
                self->state++;
            }
            break;
        case 6:
            if (self->dialog->state == 3) {
                if (self->dialog->accepted) {
                    func_ov008_020c2a40(*manager);
                    func_02067514();
                    FadeOut();
                    const Options *o = &data_020b8c04;
                    self->unk_29     = o->unk_1;
                    self->unk_2A     = o->unk_2 ? 1 : 0;
                    self->unk_2C     = o->unk_0;
                    self->unk_2B     = o->unk_3;
                    self->unk_2D     = o->unk_4;
                    self->unk_2E     = o->unk_6;
                    self->unk_2F     = o->unk_8 ? 1 : 0;
                }
                func_ov008_020c7f10(self, 6);
                func_ov008_020c973c(self);
                self->state = 1;
            }
            break;
        case 7:
            if (self->input->done) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 8:
            self->timer++;
            if (self->timer >= 4) {
                self->window->close();
                self->cursor->unk_3C = 1;
                self->cursor->mode   = 2;
                func_ov008_020d09e8(self->input);
                {
                    Fader *fader = data_020bcc00.fader;
                    func_02066b04(fader, 0, -0x10, 0x10);
                    func_02066b04(fader, 1, -0x10, 0x10);
                }
                self->state++;
            }
            break;
        case 9: {
            func_ov008_020c7cd8(self, 3);
            Fader *fader = data_020bcc00.fader;
            if (fader->done0 && fader->done1) {
                return 1;
            }
            break;
        }
    }
    return 0;
}
