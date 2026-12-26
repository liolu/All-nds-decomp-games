/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x52];
    u16 angle;
    u8 unk_54;
    s8 anim;
    u8 frame;
    u8 unk_57[7];
    u8 unk_5E;
    u8 unk_5F[0x39];
    s32 x;
    s32 y;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0xFE];
    u8 shake;
    u8 fade;
    s32 amp;
} Unit;

s32 func_ov002_020eb724(void *);
extern u16 data_020b8258;

static inline void Tick(u8 *p) {
    *p = data_020b8258 >= *p ? 0 : *p - data_020b8258;
}
static inline s32 IsDone(Unit *u) {
    s32 r = 0;
    if (func_ov002_020eb724((u8 *) u + 0x1C4) != 1) {
        r = 1;
    }
    return r;
}

static inline void SetAnim(Model *m, s8 anim, u8 frame) {
    m->anim  = anim;
    m->frame = frame;
}

void func_ov002_020d45b8(Unit *self) {
    s32 y;

    if (data_020b8258 >= self->shake) {
        self->shake = 0;
    } else {
        self->shake -= data_020b8258;
    }
    self->fade = data_020b8258 >= self->fade ? 0 : self->fade - data_020b8258;
    if (self->shake != 0) {
        if (self->shake & 2) {
            self->model->x = -self->amp;
            y              = self->amp;
        } else {
            y              = 0;
            self->model->x = y;
        }
        self->model->y = y;
        if (self->fade != 0) {
            u8 q;
            s32 n      = self->fade - 1;
            u32 m      = n & 0xFF;
            q          = m >> 2;
            self->fade = n;
            if (func_ov002_020eb724((u8 *) self + 0x1C4) != 0) {
                return;
            }
            SetAnim(self->model, 0, q);
            return;
        }
        if (!IsDone(self)) {
            return;
        }
        self->model->unk_5E = 0;
        SetAnim(self->model, -1, 0);
        self->model->angle = 0x7FFF;
        return;
    }
    self->model->x = 0;
    self->model->y = 0;
    if (!IsDone(self)) {
        return;
    }
    self->model->unk_5E = 0;
    SetAnim(self->model, -1, 0);
    self->model->angle = 0x7FFF;
}
