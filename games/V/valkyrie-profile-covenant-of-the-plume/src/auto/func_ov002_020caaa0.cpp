/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020caaa0 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t size);
void func_ov002_020e0734(void *self);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

extern "C" {

struct Vec3 {
    s32 x, y, z;
};

struct Res {
    virtual void v0();
    virtual void Delete();
    s32 refs;
};

struct Model {
    u8 pad00[0x84];
    Vec3 pos;
};

struct Unit {
    u8 pad000[0x20];
    Model *model;
    u8 pad024[0x148];
    u16 flags;
};

struct Panel {
    u8 pad00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
};

struct Camera {
    u8 pad00[0x14];
    u8 flags;
    u8 pad15[0x5F];
    s32 fov;
    u8 pad78[0x30];
    Vec3 target;
    u8 padB4[0x19];
    u8 done;
    u8 padCE[0x6A];
    s32 speed;
    u8 pad13C[0x18];
    s32 mode;
};

struct Loader {
    u8 count;
    u8 busy;
};

struct Result {
    u8 pad00[0x84];
    s16 rank;
    u8 pad86[0xE];
    s32 unk_94;
    s32 unk_98;
    s32 unk_9C;
    s32 unk_A0;
    u8 padA4[0x54];
    s32 unk_F8;
    u8 padFC[0xF];
    u8 unk_10B;
    u8 done;
    u8 pad10D[3];

    Result() {
        func_ov002_020e0734(this);
    }
};

struct Item {
    u16 id;
    u16 num;
};

struct Reward {
    u16 unk_00;
    u8 pad02[6];
    u8 rank;
    u8 pad09[3];
    u8 count;
    u8 pad0D;
    Item items[1];
};

struct Battle {
    u8 pad000[0x28];
    void *files;
    s32 pad02C;
    Camera *camera;
    u8 pad034[0xC];
    void *fade;
    u8 pad044[0x18];
    Panel *panel;
    Res *res[16];
    u8 pad0A0[4];
    s32 mode;
    u8 pad0A8[0x16];
    u8 unk_BE;
    u8 pad0BF[0xD];
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    u8 pad0D8[0x26];
    u16 timer;
    s32 state;
    s32 prevState;
    s32 step;
    u8 pad10C[3];
    u8 current;
    Unit *units[24];
    u8 pad170[0x9A4];
    void *font;
    u8 padB18[0xD8];
    Reward reward;
    u8 padC02[0x72];
    Loader *loader;
    u8 padC78[0x18];
    Result *result;
};

extern const u16 data_ov002_020f074c[];
extern u8 data_ov002_020f076c[];
extern u8 data_ov002_020f0728[];

void func_ov002_020e4704(void *, s32, s32);
void func_ov002_020cd3a4(Battle *, u16, s32);
void func_02064b7c(Res *);
s32 func_ov002_020d9a2c(void *, void *, void *, s32);
void func_ov002_020e0a7c(Result *, s32, s32);
void func_ov002_020e0df4(Result *, void *);
void func_ov002_020e0ef0(Result *, void *);
s32 func_ov002_020de5fc(s32, s32);
void func_ov002_020cd0b0(Battle *);
s32 func_ov002_020de5ac(s32, s32);
s32 func_ov002_020de580(s32, s32, s32);
void func_ov002_020e1e50(Result *, s32, s32);
void func_ov002_020e0fa0(Result *, s32);

static inline void LoadFiles(Battle *self, const u16 *ids, s32 n, const u8 *levels) {
    for (s32 i = 0; i < n; i++) {
        if (levels != 0) {
            func_ov002_020cd3a4(self, ids[i], levels[i]);
        } else {
            func_ov002_020cd3a4(self, ids[i], 0);
        }
    }
}

static inline void Release(Res *r) {
    if (r->refs == 0) {
        if (r != 0) {
            r->Delete();
        }
    } else {
        if (--r->refs == 0) {
            if (r != 0) {
                r->Delete();
            }
        }
    }
}

static inline void Init(Result *r, s32 file, s32 lv) {
    func_ov002_020e0a7c(r, file, lv);
}

static inline void Init2(Battle *self, s32 file) {
    func_ov002_020e0a7c(self->result, file, self->unk_BE);
}

static inline void SetRank(Result *r, s32 n) {
    if (n > 20) {
        n = 20;
    }
    r->rank = n;
}

static inline s32 IsOut(Unit *u) {
    return (u->flags & 0x20) ? 1 : 0;
}

static inline void FromArray(Vec3 *v, const s32 *p) {
    v->x = p[0];
    v->y = p[1];
    v->z = p[2];
}

static inline void SetTarget(Camera *c, const s32 *p) {
    FromArray(&c->target, p);
    c->done = 0;
    c->fov  = 0xFCC;
}

void func_ov002_020caaa0(Battle *self) {
    s32 i;

    switch (self->step) {
        case 0x52:
            func_ov002_020e4704(self->fade, 12, 0);
            LoadFiles(self, data_ov002_020f074c, 4, 0);
            for (i = 0; i < 16; i++) {
                func_02064b7c(self->res[i]);
                if (self->res[i] != 0) {
                    Release(self->res[i]);
                    self->res[i] = 0;
                }
            }
            self->step = 0x53;
            break;
        case 0x53:
        case 0x54: {
            if (self->loader->busy) {
                return;
            }
            self->result = new Result;
            func_ov002_020e0a7c(self->result, func_ov002_020d9a2c(self->files, data_ov002_020f076c, data_ov002_020f0728, 0),
                                self->unk_BE);
            func_ov002_020e0df4(self->result, self->font);
            func_ov002_020e0ef0(self->result, self->font);
            self->result->unk_10B = self->current;
            if (self->reward.rank >= 20) {
                self->reward.rank = 20;
            }
            {
                s32 k     = self->reward.rank;
                Result *q = self->result;
                if (k > 20) {
                    k = 20;
                }
                q->rank = k;
            }
            self->result->unk_94 = self->unk_CC;
            s32 n                = func_ov002_020de5fc(self->unk_D4, self->panel->unk_1A);
            self->result->unk_A0 = n;
            self->result->unk_F8 = n;
            if (self->mode == 2) {
                self->reward.unk_00 = 0;
            } else {
                func_ov002_020cd0b0(self);
            }
            self->result->unk_9C = func_ov002_020de5ac((u8) self->reward.unk_00, self->panel->unk_1C);
            n                    = func_ov002_020de580(self->unk_CC, self->reward.rank, self->panel->unk_18);
            self->result->unk_98 = n;
            self->unk_D0         = n;
            Reward *w            = &self->reward;
            for (i = 0; i < w->count; i++) {
                func_ov002_020e1e50(self->result, w->items[i].id, (u8) w->items[i].num);
            }
            self->step = 0x55;
            break;
        }
        case 0x55: {
            Unit *unit = self->units[self->current - 1];
            if (IsOut(unit) == 0) {
                self->camera->mode = 4;
                Vec3 pos;
                Model *m = unit->model;
                pos.x    = m->pos.x;
                pos.y    = m->pos.y;
                pos.z    = m->pos.z;
                pos.x -= 10240.0f;
                pos.z += 10240.0f;
                SetTarget(self->camera, (s32 *) &pos);
                self->camera->speed = 0x1800;
            }
            self->camera->flags &= ~1;
            self->step = 0x56;
            break;
        }
        case 0x56:
            if (self->result->done == 1) {
                self->prevState = self->state;
                self->state     = 9;
                self->step      = 0x57;
                self->timer     = 0;
            } else {
                func_ov002_020e0fa0(self->result, 0);
            }
            break;
    }
}
}
