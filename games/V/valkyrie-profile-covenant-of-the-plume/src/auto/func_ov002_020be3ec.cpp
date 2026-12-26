/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Window {
    virtual void v0();
    virtual void Release();
    u8 done;
};

struct Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void SetFrame(s32 n);
};

struct Bar {
    u8 pad00[0x24];
    Anim *anim;
};

struct Gauge {
    u8 pad00[0x20];
    Bar *bar;
};

struct Stat {
    u8 pad00[0x14];
    s32 maxHp;
    s32 hp;
};

struct Unit {
    u8 pad000[0xCC];
    Stat *stat;
    u8 pad0D0[0x44];
    s32 state;
    u8 pad118[5];
    u8 more;
    u8 pad11E[0x46];
    u8 index;
    u8 pad165[7];
    u16 flags;
    u8 pad16E[4];
    u16 item;
};

struct Camera {
    u8 pad00[0xCD];
    u8 ready;
    u8 padCE[0x86];
    s32 mode;
};

struct Battle {
    u8 pad00[0x28];
    void *files;
    s32 pad2C;
    Camera *camera;
    u8 pad34[0xC];
    void *fade;
    void *hud;
    u8 pad48[0xC8];
    Unit *units[24];
};

struct Game {
    u8 pad000[0x9F0];
    u8 kind;
    u8 pad9F1[0x6F];
    Battle *battle;
};

struct Save {
    u8 pad00[0xF2];
    u16 item;
};

struct Row {
    Gauge *gauge;
    Unit *unit;
    s32 pad[4];
};

struct Self {
    void *vt;
    u8 done;
    u8 step;
    u8 pad06[2];
    void *unk_08;
    u8 count;
    u8 pad0D[5];
    u16 rowCount;
    void *unk_14;
    u8 pad18[8];
    Window *window;
    u8 pad24[0x10];
    Row rows[1];
};

extern Battle *data_020bd660;
extern Game data_020bcc00;
extern Save data_020bd500;
extern u8 data_ov002_020f073c[];
extern u8 data_ov002_020f0714[];

void *func_0204e330(s32 size);
void func_ov002_020bed5c(void *);
void func_ov002_020beeec(void *, void *, void *);
void func_ov002_020e4704(void *, s32, s32);
void func_ov002_020c48e4(Battle *, void *);
u8 func_ov002_020cd61c(Battle *);
s32 func_ov002_020d9a2c(void *, void *, void *, s32);
void func_ov002_020be2dc(Self *, s32);
void func_ov002_020beff4(Window *, s32);
void func_ov002_020d49a0(Unit *, s32);
u8 func_ov002_020dbf68(s32);
void func_ov002_020d4830(Unit *, s32, s32);
void func_ov002_020dbe38(s32);
void func_ov002_020e8030(void *, s32, s32, s32);
s32 func_ov002_020c9610(Battle *, s32, s32);
void func_ov002_020ecc84(Bar *, s32, s32, s32);
void func_ov002_020dc068(Gauge *, s32, s32);
s32 func_ov002_020c9a3c(Battle *, u8);

static inline s32 IsOut(Unit *u) {
    return (u->flags & 0x80) ? 1 : 0;
}

static inline s32 GetWidth(Stat *st) {
    s32 hp = st->hp;
    s32 w  = hp * 0x30 / st->maxHp;
    if (hp != 0 && w == 0) {
        w = 1;
    } else if (w >= 0x30) {
        w = 0x2F;
    }
    return w;
}

void func_ov002_020be3ec(Self *self) {
    switch (self->step) {
        case 0: {
            Window *w = (Window *) func_0204e330(0x6C);
            if (w != 0) {
                func_ov002_020bed5c(w);
            }
            self->window = w;
            func_ov002_020beeec(w, self->unk_08, self->unk_14);
            Battle *const *bt = &data_020bd660;
            func_ov002_020e4704((*bt)->fade, 0xF, 1);
            func_ov002_020c48e4(*bt, data_ov002_020f073c);
            self->step = 1;
            break;
        }
        case 1:
            if (self->window->done == 1) {
                Battle *const *bt = &data_020bd660;
                if (func_ov002_020cd61c(*bt) == 0) {
                    func_ov002_020be2dc(self, func_ov002_020d9a2c((*bt)->files, data_ov002_020f073c, data_ov002_020f0714, 0));
                    self->step = 2;
                }
            } else {
                func_ov002_020beff4(self->window, 0);
            }
            break;
        case 2: {
            if (self->window != 0) {
                Window *w = self->window;
                if (w != 0) {
                    w->Release();
                }
                self->window = 0;
            }
            u32 kind;
            u16 item;
            Unit *unit;
            Battle *const *bt;
            bt   = &data_020bd660;
            unit = (*bt)->units[0];
            if (unit != 0) {
                func_ov002_020d49a0(unit, 10);
                unit->more = 0;
                kind       = data_020bcc00.kind;
                if (kind == 0) {
                    item = data_020bd500.item;
                    if (item == 0) {
                        kind = 12;
                    } else {
                        kind       = func_ov002_020dbf68(item);
                        unit->item = item;
                    }
                }
                func_ov002_020d4830(unit, kind, 0);
                (*bt)->camera->mode = 2;
                func_ov002_020dbe38(kind);
                func_ov002_020e8030((*bt)->hud, 0, 0, 1);
                self->step = 3;
            } else {
                self->step = 5;
            }
            break;
        }
        case 3: {
            s32 w;
            Stat *st;
            s32 j;
            s32 hp;
            s32 i;
            if (data_020bcc00.battle->camera->ready == 1 &&
                (data_020bcc00.battle->units[0]->state == 0 || data_020bcc00.battle->units[0]->state == 2) &&
                func_ov002_020c9610(data_020bcc00.battle, 1, 0) == 1) {
                for (hp = 0; hp < self->rowCount; hp++) {
                    if (self->rows[hp].gauge != 0) {
                        func_ov002_020ecc84(self->rows[hp].gauge->bar, 2, 3, 0);
                        func_ov002_020dc068(self->rows[hp].gauge, 0xE, 8);
                    }
                }
                self->step = 4;
            }
            for (j = 0; j < self->rowCount; j++) {
                st = self->rows[j].unit->stat;
                hp = st->hp;
                w  = hp * 0x30 / st->maxHp;
                if (hp != 0 && w == 0) {
                    w = 1;
                } else if (w >= 0x30) {
                    w = 0x2F;
                }
                self->rows[j].gauge->bar->anim->SetFrame(w);
            }
            break;
        }
        case 4:
            self->count = 0;
            for (s32 i = 0; i < self->rowCount; i++) {
                Unit *unit = self->rows[i].unit;
                if (IsOut(unit) == 1 && func_ov002_020c9a3c(data_020bd660, unit->index) == 1) {
                    self->count++;
                }
            }
            self->step = 5;
            break;
        case 5:
            self->done = 1;
            break;
    }
}
}
