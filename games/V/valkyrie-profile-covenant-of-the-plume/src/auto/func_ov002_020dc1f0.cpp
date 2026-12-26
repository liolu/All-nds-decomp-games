/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Model {
    u8 unk_00[0x1C];
    u16 hidden;
    u8 unk_1E[0x70 - 0x1E];
    s32 phase;
    u16 unk_74;
    u16 unk_76;
    u8 unk_78;
    u8 unk_79[0x84 - 0x79];
    Vec3 pos;
    s32 scaleX;
    s32 scaleY;
    u8 unk_98[8];
    s32 unk_A0;
    u8 unk_A4[0xB2 - 0xA4];
    s16 unk_B2;
    u8 unk_B4[0xC8 - 0xB4];
    u8 fade;
};

struct Scaler {
    u8 kind;
    u8 unk_01[0xB];
    s32 x;
    s32 y;
};

struct Actor {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[0xB];
    Model *model;
    u8 finish;
    u8 state;
    u8 target;
    u8 direction;
    u8 seed;
    u8 unk_29[3];
    Scaler scaler;
    u8 unk_40[0xC];
    u16 timer;
    u8 unk_4E[2];
    s32 speedY;
    Vec3 speed;
    u8 owner;
    u8 kind;
};

struct Unit {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0xC4 - 0x24];
    u8 unk_C4;
    u8 unk_C5[0x140 - 0xC5];
    u8 unk_140;
    u8 unk_141[0x1B8 - 0x141];
    s32 unk_1B8;
};

struct Battle {
    u8 unk_000[0x108];
    s32 phase;
    u8 unk_10C[4];
    Unit *units[1];
};

struct Work {
    u8 unk_000[0xA60];
    Battle *battle;
    u8 unk_A64[0xAE4 - 0xA64];
    u8 paused;
};

extern "C" {
extern Work data_020bcc00;
extern u16 data_020b8258;
extern const s16 data_0208ee10[];
extern const u16 data_ov002_020f1740[];
extern const u16 data_ov002_020f1748[];

void func_ov002_020de648(s32 kind, Scaler *scaler, s32 arg2);
s32 func_ov002_020de730(Scaler *scaler);
void func_ov002_020ead38(Model *model, u16 a, u16 b);
void func_ov002_020eb010(Actor *self, s32 arg1);
void func_ov002_020ecb3c(Model *model);
void func_ov002_020ecc84(Model *model, s32 arg1, s32 arg2, s32 arg3);

static inline s32 FxMul(s32 a, u32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 SinIdx(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2];
}

static inline s32 CosIdx(s32 angle) {
    return data_0208ee10[(angle >> 4) * 2 + 1];
}

static inline void Model_SetPos(Model *model, s32 x, s32 y, s32 z) {
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}

static inline void Model_Move(Model *model, s32 x, s32 y, s32 z) {
    model->pos.x += x;
    model->pos.y += y;
    model->pos.z += z;
}

static inline void Model_Move2(Model *model, s32 dx, s32 dy, s32 dz) {
    s32 x        = model->pos.x;
    s32 y        = model->pos.y;
    s32 z        = model->pos.z;
    model->pos.x = x + dx;
    model->pos.y = y + dy;
    model->pos.z = z + dz;
}

static inline void Model_Add(Model *model, s32 x, s32 y, s32 z) {
    x += model->pos.x;
    y += model->pos.y;
    z += model->pos.z;
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}

static inline void Vec3_Add(Vec3 *a, const Vec3 *b) {
    s32 x = a->x + b->x;
    s32 y = a->y + b->y;
    s32 z = a->z + b->z;
    a->x  = x;
    a->y  = y;
    a->z  = z;
}

static inline s32 Table(s32 index) {
    return data_0208ee10[index];
}

static inline void Model_SetHead(Model *model, Model *from, s32 height) {
    s32 x = from->pos.x;
    s32 y = from->pos.y;
    s32 z = from->pos.z;
    y += FxMul(height, 0x80);
    Model_SetPos(model, x, y + 0x400, z);
}

static inline void Actor_Move(Actor *self) {
    Model *m = self->model;
    s32 y;
    s32 z;
    s32 x;
    s32 dx;
    s32 dy;
    s32 dz;
    x  = m->pos.x;
    dx = self->speed.x;
    y  = m->pos.y;
    dy = self->speed.y;
    z  = m->pos.z;
    dz = self->speed.z;
    x += dx;
    y += dy;
    z += dz;
    Model_SetPos(m, x, y, z);
}

static inline void Model_SetScale(Model *model, s32 x, s32 y) {
    model->scaleX = x;
    model->scaleY = y;
}

static inline void Model_SetKind(Model *model, u8 kind) {
    func_ov002_020ecb3c(model);
    model->unk_B2 = kind;
    model->unk_78 = 1;
}

static inline void Model_SetKind2(Model *model, u32 kind) {
    func_ov002_020ecb3c(model);
    model->unk_B2 = kind;
    model->unk_78 = 1;
}

static inline s32 GetSpeedY(const Actor *self) {
    return self->speedY;
}

static inline Unit *GetUnit(s32 id) {
    return data_020bcc00.battle->units[(u32) (id - 1)];
}

static inline s32 Unit_IsUp(const Unit *unit) {
    return unit->unk_140 != 0 ? 1 : 0;
}

/* Moves the effect sprite and removes it at the end of its life. */
void func_ov002_020dc1f0(Actor *self) {
    s32 done;

    if (data_020bcc00.paused != 0) {
        return;
    }
    done = 0;
    switch (self->state) {
        case 13:
            if (self->model->phase == 4) {
                func_ov002_020ecc84(self->model, 2, (u8) self->timer, 0);
                self->state = 14;
            }
            break;
        case 14:
            if ((u8) (self->model->fade >> 3) == 0) {
                done = 1;
            }
            break;
        case 1:
            if (self->model->phase == 4) {
                done = 1;
            }
            break;
        case 10:
            if (self->owner != 0) {
                self->model->pos = GetUnit(self->owner)->model->pos;
            }
        case 11:
        case 12:
            self->model->hidden = 0;
        case 8:
        case 20:
            func_ov002_020de730(&self->scaler);
            Model_SetScale(self->model, self->scaler.x, self->scaler.y);
        case 7:
            if (self->owner != 0 && GetUnit(self->owner)->unk_C4 != 0) {
                self->timer++;
            }
        case 2:
            self->timer = (s32) data_020b8258 >= self->timer ? 0 : self->timer - data_020b8258;
            if (self->timer == 0) {
                done = 1;
            }
            break;
        case 5: {
            Model *model;
            s32 y;
            s32 limit;
            if (data_020bcc00.battle->phase == 0x5A) {
                done = 1;
                break;
            }
            model = self->model;
            y     = model->pos.y + self->speedY / 16;
            limit = self->kind == 14 ? 0xC00 : 0xA00;
            if (y <= limit) {
                self->speedY = -(self->speedY / 2);
                if (self->timer != 0) {
                    self->timer--;
                } else {
                    model->pos.y = 0xA00;
                    if (self->kind == 14) {
                        self->kind = 1;
                        model->pos.y -= 0x400;
                    } else {
                        self->kind = self->kind == 15 ? 2 : 13;
                        model->pos.y += 0x100;
                    }
                    s32 kind = self->kind;
                    Model *m = self->model;
                    func_ov002_020ecb3c(m);
                    m->unk_B2 = kind;
                    m->unk_78 = 1;
                    func_ov002_020de648(0, &self->scaler, 1);
                    self->state = 6;
                    self->timer = 60;
                    break;
                }
            } else {
                self->speedY -= 0x400;
            }
            {
                u32 index;
                u32 speed;
                s32 x;
                u16 angle;
                s32 z;
                angle = data_ov002_020f1748[self->direction] + self->seed % 8 * 0x480;
                speed = data_ov002_020f1740[(u16) ((self->seed & 0x18) >> 3)];
                index = angle >> 4;
                x     = Table(index * 2 + 1);
                z     = Table(index * 2);
                model->pos.x += FxMul(x, speed);
                model->pos.z += FxMul(z, speed);
                model->pos.y += self->speedY / 16;
                Model_SetPos(self->model, model->pos.x, model->pos.y, model->pos.z);
            }
            break;
        }
        case 6:
            if (data_020bcc00.battle->phase == 0x5A) {
                done = 1;
                break;
            }
            if (self->timer == 0) {
                if (func_ov002_020de730(&self->scaler) == 1) {
                    if (self->scaler.kind != 0) {
                        done = 1;
                    } else {
                        func_ov002_020de648(1, &self->scaler, 1);
                    }
                } else {
                    Model_SetScale(self->model, self->scaler.x, self->scaler.y);
                }
            } else {
                self->timer--;
            }
            break;
        case 4: {
            Unit *unit = GetUnit(self->target);
            if (unit != 0) {
                Model *model = unit->model;
                s32 y        = 0;
                if (Unit_IsUp(unit) == 0) {
                    y = 0xA00;
                }
                Model_SetPos(self->model, model->pos.x, y, model->pos.z);
            }
            break;
        }
        case 16: {
            Unit *unit = GetUnit(self->target);
            if (unit == 0) {
                self->finish = 1;
            } else {
                func_ov002_020ead38(self->model, unit->model->unk_74, unit->model->unk_76);
            }
            break;
        }
        case 17: {
            Unit *unit = GetUnit(self->target);
            if (unit != 0) {
                Model *model = unit->model;
                s32 h;
                s32 z;
                s32 y;
                z = model->pos.z;
                y = model->pos.y;
                y += FxMul(unit->unk_1B8, 0x80);
                Model_SetPos(self->model, model->pos.x, y + 0x400, z);
                self->model->unk_A0 = unit->model->unk_A0;
            }
            break;
        }
        case 18: {
            s32 i;
            s32 count = data_020b8258;
            i         = 0;
            while (1) {
                if (i >= count) {
                    break;
                }
                Actor_Move(self);
                i++;
            }
            if ((u8) (self->model->fade >> 3) == 0) {
                done = 1;
            }
            break;
        }
    }
    if (done == 1 || self->finish == 1) {
        self->flags |= 1;
        func_ov002_020eb010(self, 0);
    }
}
}
