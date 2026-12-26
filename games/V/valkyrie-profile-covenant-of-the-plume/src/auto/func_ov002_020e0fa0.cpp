/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Anim {
    s32 unk_04[3];
    s32 state; /* 0x10 */

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Set(s32 id);
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Spr {
    u8 unk_00[0x1C];
    u16 hide; /* 0x1C */
    u8 unk_1E[6];
    Anim *anim; /* 0x24 */
    u8 unk_28[0x18];
    s32 x; /* 0x40 */
    s32 y; /* 0x44 */
    u8 unk_48[0x17];
    u8 unk_5F_0 : 2;
    u8 unk_5F_2 : 1;
    u8 unk_5F_3 : 5;
    u8 unk_60[0x18];
    u8 motionStart; /* 0x78 */
    u8 unk_79[0xB];
    Vec3 pos; /* 0x84 */
    u8 unk_90[0x22];
    u16 motion; /* 0xB2 */
    u8 unk_B4[0xC];
    s32 unk_C0;
};

struct Pos {
    s16 x;
    s16 y;
};

struct Size {
    int width;
    int height;
};

struct Text {
    u8 unk_00[0x34];
    s32 x;
    s32 y;
};

struct Number;

struct Effect {
    void *vtable;
    u8 unk_04[0x1C];
    Spr *model; /* 0x20 */
    u8 unk_24;
    u8 unk_25[0x3F];
};

struct Icon {
    u8 unk_00[0x38];
    u8 visible; /* 0x38 */
    u8 unk_39[7];
    u16 unk_40;
};

struct Unit {
    u8 unk_00[0x20];
    Spr *model; /* 0x20 */
    u8 unk_24[0x148];
    u16 flags; /* 0x16C */
    u8 unk_16E[0x3E];
    u16 id; /* 0x1AC */
    u8 unk_1AE[0x12];
    Icon *icon; /* 0x1C0 */
    u8 unk_1C4[7];
    u8 active; /* 0x1CB */
};

struct Battle {
    u8 unk_00[0x14];
    void *unk_14;
    u8 unk_18[0x10];
    void *files; /* 0x28 */
    u8 unk_2C[0x28];
    void *sounds; /* 0x54 */
    u8 unk_58[0xB8];
    Unit *units[24]; /* 0x110 */
};

struct Game {
    u8 unk_00[0xA60];
    Battle *battle;
};

struct Pad {
    u16 unk_00[3];
    u16 trigger; /* 0x06 */
    u16 unk_08;
    u16 repeat; /* 0x0A */
};

struct Result {
    s32 unk_00;
    Spr *labels[7]; /* 0x04 */
    Spr *shades[7]; /* 0x20 */
    Spr *marks[2];  /* 0x3C */
    Spr *unk_44[11];
    Effect *effect;     /* 0x70 */
    Number *numbers[4]; /* 0x74 */
    u16 rank;           /* 0x84 */
    s16 slide[7];       /* 0x86 */
    u32 values[4];      /* 0x94 */
    Text *texts[4];     /* 0xA4 */
    void *unk_B4[2];
    u16 items[16];  /* 0xBC */
    u8 amounts[16]; /* 0xDC */
    u8 index;       /* 0xEC */
    u8 count;       /* 0xED */
    u8 unk_EE[2];
    u32 exp;      /* 0xF0 */
    u32 expStep;  /* 0xF4 */
    u32 goal;     /* 0xF8 */
    u32 goldStep; /* 0xFC */
    u32 gold;     /* 0x100 */
    u16 stars;    /* 0x104 */
    u16 state;    /* 0x106 */
    s8 tick;      /* 0x108 */
    s8 starTick;  /* 0x109 */
    u8 timer;     /* 0x10A */
    u8 unit;      /* 0x10B */
    u8 done;      /* 0x10C */
    u8 skip;      /* 0x10D */
    u8 unk_10E;
    u8 unk_10F;
};

extern "C" {
extern Pad data_020bd600;
extern Battle *data_020bd660;
extern Game data_020bcc00;
extern u8 data_ov002_020f0724[];
extern s32 data_ov002_020f3cf8;
extern const Pos data_ov002_020f1d26[];
extern const Pos data_ov002_020f1d36[];
extern const Pos data_ov002_020f1d46[];

void *func_0204e330(s32 size);
void func_ov002_020c48e4(Battle *battle, s32 id);
s32 func_ov002_020cd61c(Battle *battle);
s32 func_ov002_020d9a2c(void *files, s32 id, void *names, s32 arg3);
s32 func_ov002_020dbb14(s32 id, s32 kind);
void func_ov002_020dbfa8(Effect *effect, s32 kind, s32 file, s32 arg3);
void func_ov002_020dc068(Effect *effect, s32 arg1, s32 arg2);
void func_ov002_020dc90c(Text *text, s32 arg1);
void func_ov002_020dc958(Text *text, s32 id, s32 align, s32 color);
void func_ov002_020dcbfc(Text *text, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
Size func_ov002_020dcc98(Text *text, s32 id);
void func_ov002_020e019c(Number *number, u32 value);
void func_ov002_020e02d0(Number *number, s16 x, s16 y);
void func_ov002_020e031c(Number *number, s32 visible);
void func_ov002_020e1ee4(Result *self, s32 mode);
void func_ov002_020e3950(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_ov002_020ea2b0(void *sounds, s32 channel);
s32 func_ov002_020ea2d4(void *sounds, s32 channel);
s32 func_ov002_020ea2e4(void *sounds, s32 speaker, s32 scene, s32 channel);
void func_ov002_020eae68(Effect *effect);
void func_ov002_020ecb3c(Spr *model);

static inline s32 Pad_IsPressed(s32 mask) {
    return (data_020bd600.trigger | data_020bd600.repeat) & mask ? 1 : 0;
}

static inline void Spr_SetPos(Spr *s, s16 x, s16 y) {
    s32 fx      = x << 12;
    s32 fy      = y << 12;
    s->unk_5F_2 = 0;
    s->x        = fx;
    s->y        = fy;
}

static inline void Unit_HideIcon(Unit *unit) {
    Icon *icon;

    unit->active = 0;
    icon         = unit->icon;
    if (icon != 0) {
        icon->visible = 0;
        icon->unk_40  = 1;
    }
}

static inline s32 Unit_IsOut(Unit *unit) {
    return unit->flags & 0x20 ? 1 : 0;
}

static inline Effect *Effect_Create(void) {
    Effect *effect = (Effect *) func_0204e330(0x64);

    if (effect != 0) {
        func_ov002_020eae68(effect);
        effect->vtable = &data_ov002_020f3cf8;
        effect->unk_24 = 0;
    }
    return effect;
}

static inline void Text_SetPos(Text *text, s32 x, s32 y) {
    text->x = x;
    text->y = y;
}

static inline void Vec3_Copy(Vec3 *out, const Vec3 *in) {
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
}

static inline s32 Result_GetSlide(const Result *self, s32 index) {
    return self->slide[index];
}

static inline s32 Effect_GetState(const Effect *effect) {
    return effect->model->anim->state;
}

static inline void Model_SetMotion(Spr *model, s32 motion) {
    func_ov002_020ecb3c(model);
    model->motion      = motion;
    model->motionStart = 1;
}

void func_ov002_020e0fa0(Result *self, s32 arg1) {
    s32 pressed = Pad_IsPressed(0xC03);
    Effect *effect;
    Unit *unit;
    Battle **battle;

    switch (self->state) {
        case 0: {
            Battle **manager = &data_020bd660;
            Unit *unit       = (*manager)->units[self->unit - 1];
            Battle *battle;

            Unit_HideIcon(unit);
            battle = *manager;
            func_ov002_020c48e4(battle, func_ov002_020dbb14(unit->id, 3));
            self->labels[0]->anim->Set(0x16);
            self->labels[0]->hide = 0;
            self->shades[0]->hide = 0;
            self->slide[0]        = 0;
            self->state           = 1;
        }
        case 1:
            if (self->slide[0] >= 200) {
                battle = &data_020bd660;
                if (func_ov002_020cd61c(*battle) == 0) {
                    unit     = (*battle)->units[self->unit - 1];
                    s32 id   = func_ov002_020dbb14(unit->id, 3);
                    s32 file = func_ov002_020d9a2c((*battle)->files, id, data_ov002_020f0724, 0);
                    effect   = (Effect *) func_0204e330(0x64);
                    if (effect != 0) {
                        func_ov002_020eae68(effect);
                        effect->vtable = &data_ov002_020f3cf8;
                        effect->unk_24 = 0;
                    }

                    func_ov002_020dbfa8(effect, 0x15, file, 0);
                    func_ov002_020dc068(effect, 15, 0x78);
                    Vec3_Copy(&effect->model->pos, &unit->model->pos);
                    effect->model->unk_C0       = 0x108;
                    self->effect                = effect;
                    unit->model->hide           = 1;
                    self->effect->model->unk_C0 = 0x108;
                    unit->flags &= ~0x1000;
                    if (Unit_IsOut(unit) == 0) {
                        func_ov002_020ea2e4((*battle)->sounds, unit->id, 2, 0);
                    } else {
                        self->effect->model->hide = 1;
                    }
                    self->labels[0]->anim->Set(0x17);
                    self->state = 2;
                }
            } else {
                self->slide[0] += 8;
            }
            Spr_SetPos(self->labels[0], self->slide[0], 0);
            Spr_SetPos(self->shades[0], self->slide[0], 0);
            break;
        case 2:
            if (self->labels[0]->anim->state == 4) {
                for (s32 i = 1; i < 7; i++) {
                    self->slide[i] = 0xB0;
                }
                self->timer = 0;
                self->state = 3;
            }
            break;
        case 3: {
            u16 moving;

            self->timer++;
            if (self->timer > 8 && pressed) {
                self->skip = 1;
            }
            moving = 0;
            for (s32 i = 1; i < 6; i++) {
                if (self->slide[i] <= 0 || self->skip) {
                    self->slide[i] = 0;
                } else {
                    self->slide[i] -= 8;
                    moving++;
                }
                Spr_SetPos(self->labels[i], self->slide[i] + data_ov002_020f1d46[i].x, data_ov002_020f1d46[i].y);
                Spr_SetPos(self->shades[i], self->slide[i] + data_ov002_020f1d46[i].x, data_ov002_020f1d46[i].y);
                if (self->unk_10E != 0 || i != 4) {
                    self->labels[i]->hide = 0;
                    self->shades[i]->hide = 0;
                }
            }
            for (s32 i = 0; i < 4; i++) {
                func_ov002_020e02d0(self->numbers[i], self->slide[i + 1] + data_ov002_020f1d36[i].x, data_ov002_020f1d36[i].y);
                if (i == 1) {
                    func_ov002_020e019c(self->numbers[i], self->values[0]);
                } else {
                    func_ov002_020e019c(self->numbers[i], self->values[i]);
                }
                if (self->unk_10E != 0 || i != 2) {
                    func_ov002_020e031c(self->numbers[i], 1);
                }
            }
            self->marks[1]->hide = 0;
            Spr_SetPos(self->marks[1], self->slide[5] + 0xE0, 0x8C);
            if (moving == 0) {
                self->marks[0]->hide = 0;
                self->exp            = self->values[0];
                if (self->exp < self->values[1]) {
                    u8 digits = 0;
                    u8 shown  = 0;
                    u32 unit;
                    u8 i;

                    unit = 1;
                    for (i = 0; i < 7; i++) {
                        if (self->values[1] / unit == 0) {
                            break;
                        }
                        self->expStep += unit;
                        digits++;
                        unit *= 10;
                    }
                    if (self->expStep > 10) {
                        self->expStep /= 10;
                    }
                    u8 j;
                    u32 unit2 = 1;
                    for (j = 0; j < 7; j++) {
                        u32 n = self->values[0] / unit2;

                        if (n == 0) {
                            break;
                        }
                        self->exp = n * unit2;
                        shown++;
                        unit2 *= 10;
                    }
                    if (digits != shown) {
                        self->exp = self->expStep;
                    }
                }
                self->gold = self->values[3];
                if (self->gold < self->goal) {
                    u32 unit;
                    u8 i;

                    unit = 1;
                    for (i = 0; i < 7; moving++, i++) {
                        if (self->goal / unit == 0) {
                            break;
                        }
                        self->goldStep += unit;
                        unit *= 10;
                    }
                    if (self->goldStep > 10) {
                        self->goldStep /= 10;
                    }
                    u8 j;
                    u32 unit2 = 1;
                    for (j = 0; j < 7; j++) {
                        u32 n = self->values[3] / unit2;

                        if (n == 0) {
                            break;
                        }
                        self->gold = n * unit2;
                        unit2 *= 10;
                    }
                }
                self->timer = 0;
                self->state = 4;
            }
            break;
        }
        case 4:
            self->timer++;
            if (self->timer > 8) {
                self->state = 5;
            }
            break;
        case 5:
            if (self->skip || pressed) {
                self->tick     = 0;
                self->starTick = 0;
                self->stars    = self->rank;
                self->gold     = self->goal;
                self->exp      = self->values[1];
            }
            self->starTick--;
            if (self->starTick < 0) {
                func_ov002_020e1ee4(self, 1);
                self->starTick = 2;
            }
            self->tick--;
            if (self->tick < 0) {
                if (self->exp % 10 == 0) {
                    self->exp++;
                }
                self->exp += self->expStep;
                if (self->exp > self->values[1]) {
                    self->exp = self->values[1];
                }
                func_ov002_020e019c(self->numbers[1], self->exp);
                func_ov002_020e031c(self->numbers[1], 1);
                if (self->gold % 10 == 0) {
                    self->gold++;
                }
                self->gold += self->goldStep;
                if (self->gold > self->goal) {
                    self->gold = self->goal;
                }
                func_ov002_020e019c(self->numbers[3], self->gold);
                func_ov002_020e031c(self->numbers[3], 1);
                self->tick = 4;
            }
            if (self->stars == self->rank && self->gold == self->goal && self->exp == self->values[1]) {
                self->timer = 0;
                self->skip  = 0;
                self->state = 6;
            }
            break;
        case 6:
            self->timer++;
            if (self->timer >= 8 && pressed) {
                if (self->count == 0) {
                    self->state = 13;
                } else {
                    for (s32 i = 1; i < 6; i++) {
                        self->labels[i]->hide = 1;
                        self->shades[i]->hide = 1;
                    }
                    for (s32 i = 0; i < 4; i++) {
                        func_ov002_020e031c(self->numbers[i], 0);
                    }
                    for (s32 i = 0; i < 2; i++) {
                        self->marks[i]->hide = 1;
                    }
                    func_ov002_020e1ee4(self, 0);
                    self->timer = 0;
                    self->state = 7;
                }
            }
            break;
        case 7:
            self->timer++;
            if (self->timer > 8 && pressed) {
                self->slide[6] = 0;
                self->skip     = 1;
            }
            Spr_SetPos(self->labels[6], self->slide[6] + 0x34, 0x2C);
            Spr_SetPos(self->shades[6], self->slide[6] + 0x34, 0x2C);
            self->labels[6]->hide = 0;
            self->shades[6]->hide = 0;
            if (Result_GetSlide(self, 6) <= 0 || self->skip) {
                self->slide[6] = 0;
                self->state    = 8;
            } else {
                self->slide[6] -= 8;
            }
            break;
        case 8:
            for (u8 i = 0; i < 4; i++) {
                u8 k = i + 2;

                self->shades[k]->hide = 1;
                self->shades[k]->anim->Set(0x1B);
                Spr_SetPos(self->shades[k], data_ov002_020f1d26[i].x + 0xC0, data_ov002_020f1d26[i].y - 4);
            }
            self->state = 9;
            break;
        case 9:
            for (u8 i = 0; i < 4; i++) {
                func_ov002_020dc90c(self->texts[i], 0);
            }
            func_ov002_020e3950(data_020bcc00.battle->unk_14, 8, 3, 0x18, 8, 0);
            self->timer++;
            if (self->timer > 8) {
                self->state = 10;
                self->timer = 0;
            }
            break;
        case 10:
            for (u8 i = 0; i < 4; i++) {
                u16 id;
                u16 x;
                s32 tens;

                if (self->items[self->index] == 0) {
                    break;
                }
                Text_SetPos(self->texts[i], 0, 0);
                func_ov002_020dc958(self->texts[i], self->items[self->index] + 0x53, 0x21, 13);
                id = self->amounts[self->index] % 10 + 0x252;
                id++;
                x = 0xB8 - func_ov002_020dcc98(self->texts[i], id).width;
                Text_SetPos(self->texts[i], x, 1);
                func_ov002_020dc958(self->texts[i], id, 0x21, 13);
                tens = self->amounts[self->index] / 10;
                id   = tens + 0x252;
                if (tens > 0) {
                    id++;
                    x -= func_ov002_020dcc98(self->texts[i], id).width + 1;
                    Text_SetPos(self->texts[i], x, 1);
                    func_ov002_020dc958(self->texts[i], id, 0x21, 13);
                }
                self->shades[i + 2]->hide = 0;
                self->index++;
            }
            self->timer = 0x20;
            self->state = 11;
            break;
        case 11: {
            u8 shown = 0x20 - self->timer;

            if (shown != 0) {
                for (u8 i = 0; i < 4; i++) {
                    func_ov002_020dcbfc(self->texts[i], self->timer, i * 3 + 9, 0, shown);
                }
            }
            self->timer--;
            if (self->timer < 8) {
                self->timer = 0;
                self->state = 12;
            } else {
                for (u8 i = 0; i < 4; i++) {
                    Spr_SetPos(self->shades[i + 2], data_ov002_020f1d26[i].x + (self->timer - 8) * 8,
                               data_ov002_020f1d26[i].y - 4);
                }
            }
            break;
        }
        case 12:
            self->timer++;
            if (self->timer >= 8) {
                if (pressed) {
                    if (self->index < self->count) {
                        self->state = 8;
                    } else {
                        self->state = 13;
                    }
                } else {
                    self->marks[0]->hide = 0;
                }
            }
            break;
        case 13: {
            Battle **battle;

            self->marks[0]->hide = 1;
            self->state          = 14;
            battle               = &data_020bd660;
            if (func_ov002_020ea2d4((*battle)->sounds, 0) == 1) {
                func_ov002_020ea2b0((*battle)->sounds, 0);
            }
        }
        case 14:
            self->done = 1;
            break;
    }
    if (self->effect == 0) {
        return;
    }
    if (self->unk_10F != 0) {
        return;
    }
    if (Effect_GetState(self->effect) != 4) {
        return;
    }
    Model_SetMotion(self->effect->model, 1);
    self->unk_10F = 1;
}
}
