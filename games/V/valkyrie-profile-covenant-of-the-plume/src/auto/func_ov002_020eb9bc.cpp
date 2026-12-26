/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Model {
    u8 unk_00[0x1C];
    u16 flags;
    u8 unk_1E[0x32];
    u16 angle;
    u16 color;
    u8 unk_54[0xA];
    u8 tinted;
    u8 unk_5F;
    u8 unk_60[0x10];
    s32 state;
    u8 unk_74[4];
    u8 changed;
    u8 unk_79;
    u8 visible;
    u8 unk_7B[9];
    Vec3 pos;
    u8 unk_90[0x10];
    s32 unk_A0;
    u8 unk_A4[0xE];
    u16 motion;
};

struct Stat {
    u8 unk_000[0x10A];
    u8 height;
    u8 width;
};

struct Unit {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0xA8];
    Stat *stat;
};

struct Icon {
    u8 unk_00[0x20];
    Model *model;
    Unit *owner;
    Vec3 offset;
    u32 kind;
    u8 shown;
    u8 unk_39[3];
    s32 height;
    u16 delay;
    u16 flags;
    u8 timer;
    u8 frame;
    u8 unk_46;
    u8 unk_47;
};

struct Battle {
    u8 unk_00[0x54];
    void *sound;
};

struct Game {
    u8 unk_000[0xA38];
    u32 seed;
    u32 mul;
    u32 add;
    u8 unk_A44[0x1C];
    Battle *battle;
};

extern "C" {
s32 func_ov002_020ddc08(u8 max);
void func_ov002_020e9fbc(void *sound, s32 id, s32 arg2);
void func_ov002_020ecb3c(Model *model);
void func_ov002_020d4b90(Unit *unit, s32 arg1);
extern u16 data_020b8258;
extern Game data_020bcc00;
extern u32 data_020bd638;
extern u8 data_ov002_020f421c[];
extern s32 data_ov002_020f425c[];
}

static inline u16 Random_Next(u16 max) {
    u32 *const seed  = &data_020bd638;
    Game *const game = &data_020bcc00;
    *seed            = game->mul * *seed + game->add;
    if (max == 0) {
        return (u16) (*seed >> 16);
    }
    return (u16) (((*seed >> 16) * max) >> 16);
}

static inline void Model_SetVisible(Model *model, u8 visible) {
    model->visible = visible;
    if (model->visible) {
        model->flags &= ~1;
    } else {
        model->flags |= 1;
    }
}

static inline s32 Model_IsVisible(Model *model) {
    return model->visible != 0;
}

static inline void Model_SetPos(Model *model, s32 x, s32 y, s32 z) {
    model->pos.x = x;
    model->pos.y = y;
    model->pos.z = z;
}

static inline void Model_SetAngle(Model *model, u16 angle) {
    model->unk_5F &= ~4;
    model->angle = angle;
}

static inline void Model_SetMotion(Model *model, u16 motion) {
    func_ov002_020ecb3c(model);
    model->motion  = motion;
    model->changed = 1;
}

extern "C" void func_ov002_020eb9bc(Icon *self) {
    if (self->owner == 0) {
        return;
    }
    if (self->timer == 0) {
        u32 kind = self->kind;
        u8 next  = (u8) kind + 1;
        u8 visible;

        if (self->unk_46 == 1 && (self->flags & 0x200)) {
            next = 9;
        } else {
            u16 n;
            for (n = 0; n < 9; n++) {
                if (self->flags & (u16) (1 << next)) {
                    break;
                }
                next++;
                if (next >= 9) {
                    next = 0;
                }
            }
            if (n == 9) {
                if (self->unk_47 == 1) {
                    next = kind;
                } else {
                    next = 0;
                }
            }
            self->kind = 10;
        }
        if (self->kind != next) {
            self->kind  = next;
            self->delay = 1;
        }
        visible = 1;
        if (self->kind == 0) {
            visible = 0;
        }
        if (self->shown == 1) {
            Model_SetVisible(self->model, visible);
        }
        self->delay = 1;
        self->timer = 0xF0;
        if (self->kind == 6) {
            Stat *stat = self->owner->stat;
            u32 w      = stat->width;
            s32 h      = stat->height;
            s32 x      = func_ov002_020ddc08(w >> 2);
            s32 y      = func_ov002_020ddc08(h / 2);
            if (func_ov002_020ddc08(2)) {
                x = -x;
            }
            if (func_ov002_020ddc08(2)) {
                y = -y;
            }
            self->offset.x = 0;
            self->offset.y = 0;
            self->offset.z = 0;
            self->offset.x = x << 8;
            self->offset.y = y << 8;
        }
    } else {
        if (data_020b8258 >= self->timer) {
            self->timer = 0;
        } else {
            self->timer -= data_020b8258;
        }
    }
    if (self->shown == 1) {
        Model *model = self->owner->model;
        s32 x        = model->pos.x;
        s32 y        = model->pos.y;
        s32 z        = model->pos.z;

        if (self->kind == 6) {
            x += self->offset.x;
            y += self->offset.y;
            z += self->offset.z;
            y += self->height / 2;
        } else if (self->kind == 2) {
            y += self->height / 2;
        } else {
            y += self->height;
        }
        Model_SetPos(self->model, x, y, z);
        self->model->unk_A0 = self->owner->model->unk_A0;
        if (data_ov002_020f425c[self->kind] == 1) {
            if (self->model->state == 4 && self->delay == 0) {
                Model_SetVisible(self->model, 0);
                self->delay = Random_Next(30) + 60;
                Model_SetAngle(self->model, 0);
                if (self->kind == 2) {
                    if (self->delay & 1) {
                        Model_SetAngle(self->model, 0xFC00);
                    }
                    func_ov002_020e9fbc(data_020bcc00.battle->sound, 12, 0);
                }
            }
        } else if (self->kind == 9) {
            if (self->frame % 32 == 15) {
                func_ov002_020e9fbc(data_020bcc00.battle->sound, 15, 0);
            }
        }
        if (self->delay == 1) {
            u16 color;
            u8 motion = data_ov002_020f421c[(u16) self->kind];
            Model_SetMotion(self->model, motion);
            Model_SetVisible(self->model, 1);
            color = 0x7FFF;
            switch (self->kind) {
                case 3:
                    self->owner->model->tinted = 1;
                    break;
                case 6:
                    color = 0x7F08;
                    func_ov002_020d4b90(self->owner, 1);
                    break;
                case 1:
                    color = 0x3E0;
                    func_ov002_020d4b90(self->owner, 1);
                    break;
                case 5:
                    color = 0x7E1F;
                    func_ov002_020d4b90(self->owner, 1);
                    break;
                case 8:
                    color = 0x4210;
                default:
                    func_ov002_020d4b90(self->owner, 1);
                    break;
            }
            self->owner->model->color = color;
        }
        if (self->delay != 0) {
            self->delay--;
        }
    } else {
        if (Model_IsVisible(self->model) == 1) {
            Model_SetVisible(self->model, 0);
            func_ov002_020d4b90(self->owner, 1);
        }
    }
    self->frame++;
}
