/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Curve {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void sample(s32 *out, s32 frame);
};

struct Player {
    u8 pad00[0x20];
    s32 frame;
};

struct Sprite {
    u8 pad00[0xA8];
    s32 flip;
    u8 padAC[0x14];
    s32 layer;
};

struct Unit {
    u8 pad00[0x20];
    Sprite *sprite;
};

struct Motion {
    u8 time;
    u8 speed;
    u8 anim;
    u8 flip;
    u8 count;
    u8 mode;
    u8 unk_06;
    u8 unk_07;
};

struct Effect {
    u8 pad00[0x1C];
    u8 mode;
};

struct Battle {
    u8 pad00[0x40];
    void *fade;
    u8 pad44[8];
    Effect *effect;
    u8 pad50[4];
    void *music;
};

struct Global {
    u8 pad00[0xA54];
    void *screen;
    u8 padA58[8];
    Battle *battle;
};

struct Scene {
    u8 pad00[8];
    Player *player;
    void *camera;
    u8 pad10[4];
    u8 visible[2][4];
    u16 anim[2][4];
    u16 lastAnim[2][4];
    s16 command[2][4];
    u8 pad4C[0x24];
    void *left[3];
    void *right[3];
    u8 pad88[0x8C];
    Unit *units[2][4];
    Motion motions[2][4];
    u16 track;
    u8 pad176[0xB];
    u8 unk_181;
    u8 pad182[3];
    u8 replay;
    u8 pad186[8];
    u8 faded;
    u8 unk_18F;
    u8 pad190;
    u8 unk_191;
    u8 unk_192;
    u8 pad193[0x119];
    u8 linked[2];
    u8 pad2AE[2];
    s32 hits;
};

static inline void SetMode(Effect *effect, u8 mode) {
    effect->mode = mode;
}

extern "C" {
extern Global data_020bcc00;
extern Battle *data_020bd660;
extern const u16 data_ov002_020f265c[];
void func_02066b04(void *screen, s32 a, s32 b, s32 c);
void func_ov002_020cc038(Battle *battle, Unit *a, Unit *b);
void func_ov002_020d0004(Unit *unit, s32 a);
void func_ov002_020d48a0(Unit *unit, s32 on);
void func_ov002_020e66d8(void *fade, s32 out, s32 mode, s32 style);
void func_ov002_020e6874(void *fade, s32 style, u16 a, u16 b, s32 level);
void func_ov002_020e781c(void *fade, s8 a);
void func_ov002_020ea198(void *music, s32 a, s32 b, s32 track);
void func_ov002_020eecc0(Scene *self, s32 mode);
void func_ov002_020ef104(void *camera, s32 mode);
void *func_ov002_020eee20(Scene *self, void *actor, void *owner, s32 kind, s32 arg4, u8 arg5, u8 arg6, u8 arg7);

/* Runs the command track of one actor of the scene. */
void func_ov002_020ee18c(Scene *self, s32 side, Curve *curve, s32 index) {
    s32 value;

    if (curve == 0) {
        return;
    }
    curve->sample(&value, self->player->frame);
    value    = (value + 0x40) * 10;
    s16 num  = (s16) (value >> 12);
    s16 id   = num / 10;
    s16 mode = num % 10;
    if (id == self->command[side][index]) {
        return;
    }
    self->command[side][index] = id;

    u8 heavy  = 0;
    u8 linked = 0;
    s32 shake = 0;
    s32 hit   = 0;
    u16 kind  = 0;

    if (id < 0x2C || id == 0x46) {
        shake = 1;
    }
    switch (id) {
        case 1: {
            Motion *m = &self->motions[side][index];
            m->time   = 0x18;
            m->speed  = 2;
            m->anim   = self->anim[side][index];
            m->flip   = (self->visible[side][index] == 1 ? self->units[side][index] : self->units[side][0])->sprite->flip;
            m->count  = m->speed;
            m->mode   = mode;
            break;
        }
        case 2:
        case 3:
        case 4:
        case 0x52:
        case 0x53:
        case 0x54: {
            s32 sound = 1;
            if (id > 0x50) {
                id -= 0x50;
                sound = 0;
            } else if (mode == 9) {
                sound = 0;
            }
            id -= 2;
            if (self->linked[side] == 1) {
                linked = 1;
                heavy  = 1;
            }
            kind = id + 10;
            if (sound && self->replay == 0) {
                func_ov002_020ea198(data_020bcc00.battle->music, self->unk_192, self->unk_191, self->track);
            }
            if (mode != 1) {
                hit = 1;
            }
            break;
        }
        case 0x2B:
            hit = 1;
            break;
        case 0x2C:
            func_02066b04(data_020bcc00.screen, 0, 0x10, 0x30);
            {
                Battle *const *battle   = &data_020bd660;
                self->faded             = 1;
                (*battle)->effect->mode = 0;
                func_ov002_020e781c((*battle)->fade, 0);
            }

            break;
        case 0x32:
            if (mode != 0) {
                mode += 9;
            } else {
                mode = 1;
            }
        case 0x2D:
            func_ov002_020eecc0(self, mode);
            break;
        case 0x2E:
            func_ov002_020ef104(self->camera, mode);
            break;
        case 0x2F: {
            Unit *unit = self->units[side][index];
            if (unit != 0) {
                func_ov002_020d48a0(unit, mode != 0 ? 1 : 0);
            }
            break;
        }
        case 0x30:
            func_ov002_020e66d8(data_020bcc00.battle->fade, 0, 0, mode < 2 ? 7 : 8);
            break;
        case 0x31:
            func_ov002_020e66d8(data_020bcc00.battle->fade, 1, 0, mode < 2 ? 7 : 8);
            break;
        case 0x37:
            if (mode == 1) {
                func_ov002_020e781c(data_020bcc00.battle->fade, 0);
                self->unk_18F = 1;
            } else if (mode == 2) {
                self->unk_18F = 1;
            }
            break;
        case 0x3C:
            if (self->replay == 0) {
                func_ov002_020ea198(data_020bcc00.battle->music, 0, (u8) mode, self->track);
                self->unk_181 = mode;
            }
            break;
        case 0x3D:
            self->unk_192 = mode;
            break;
        case 0x3E:
            self->unk_191 = mode;
            break;
        case 0x5A: {
            s32 layer  = (side == 0 ? 8 : 4) + data_ov002_020f265c[mode];
            Unit *unit = self->units[side][index];
            if (unit != 0) {
                unit->sprite->layer = layer;
            }
            break;
        }
        case 0x5B:
            self->linked[side] = mode != 0 ? 1 : 0;
            break;
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6B:
        case 0x6C:
        case 0x6D:
            kind  = id - 0x64;
            heavy = 1;
            break;
        case 0x6E:
        case 0x6F:
        case 0x70:
        case 0x71:
        case 0x72:
            kind = id + 0x45;
            if (self->linked[side] == 1) {
                linked = 1;
                heavy  = 1;
            }
            if (mode != 1) {
                hit = 1;
            }
            shake = 1;
            if (self->replay == 0) {
                func_ov002_020ea198(data_020bcc00.battle->music, self->unk_192, self->unk_191, self->track);
            }
            break;
    }
    if (shake) {
        if (mode == 3) {
            func_ov002_020e6874(data_020bcc00.battle->fade, 1, 0, 2, 8);
        } else if (mode == 2) {
            func_ov002_020e6874(data_020bcc00.battle->fade, 2, 0, 2, 8);
        }
    }
    if (kind != 0 && self->faded == 0) {
        void *actor;
        if (side == 0) {
            actor = self->left[index];
        } else {
            actor = self->right[index];
        }
        if (actor != 0) {
            func_ov002_020eee20(self, actor, self->units[side][index], kind, mode, 0, linked, heavy);
        }
    }
    if (hit && self->replay == 0) {
        func_ov002_020d0004(self->units[side][0], 0);
        func_ov002_020cc038(data_020bcc00.battle, self->units[0][0], self->units[1][0]);
        self->hits++;
    }
}
}
