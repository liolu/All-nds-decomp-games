/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Curve;

struct Player {
    u8 unk_00[0x20];
    s32 frame;
    u16 done;
};

struct Model;

struct Actor {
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
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void updateMatrix();

    u8 unk_04[0x40];
    s32 mtx[12];
    u8 unk_74[0x71];
    u8 ready : 1;
};

struct Sprite {
    u8 unk_00[0x84];
    s32 x;
    s32 y;
    s32 z;
};

struct Unit {
    u8 unk_00[0x20];
    Sprite *sprite;
};

struct Curves {
    Curve *c[4];
};

struct Effect {
    u8 unk_00[0x1C];
    u8 mode;
};

struct Battle {
    u8 unk_00[0x40];
    void *gauge;
    u8 unk_44[8];
    Effect *effect;
    void *music;
};

struct Scene {
    u8 unk_00[8];
    Player *player;
    u8 unk_0C[0x30];
    s16 effects[2][4];
    u8 unk_4C[0x24];
    Actor *left[3];
    Actor *right[2];
    Curves leftCurves[3];
    Curves rightCurves[2];
    u8 unk_D4[0x40];
    Unit *units[2][4];
    u8 unk_134[0x40];
    u16 track;
    u8 unk_176[0x16];
    u8 faded;
};

static inline int Player_IsDone(const Player *player) {
    return player->done != 0 ? 1 : 0;
}

static inline void Sprite_SetPos(Sprite *sprite, s32 x, s32 y, s32 z) {
    sprite->x = x;
    sprite->y = y;
    sprite->z = z;
}

static inline void Unit_SetPos(Unit *unit, s32 x, s32 y, s32 z) {
    if (unit != 0) {
        Sprite_SetPos(unit->sprite, x, y, z);
    }
}

static inline s32 *Actor_GetMatrix(Actor *actor) {
    if (!actor->ready) {
        actor->updateMatrix();
    }
    return actor->mtx;
}

extern "C" {
extern Battle *data_020bd660;
void func_ov002_020eebb0(Scene *self, s32 side, s32 index);
void func_ov002_020edf9c(Scene *self, s32 side, Curve *curve, s32 index);
void func_ov002_020ee18c(Scene *self, s32 side, Curve *curve, s32 index);
void func_ov002_020eea00(Scene *self, s32 side, Curve *curve, s32 index);
void func_ov002_020df46c(void *music, u32 a, u32 b, s32 time);
void func_ov002_020e781c(void *gauge, s32 a);

/* Runs one frame of the scene and moves the sprites with their actors. */
void func_ov002_020edcf4(Scene *self) {
    s32 i;
    s32 j;

    if (!Player_IsDone(self->player)) {
        for (i = 0; i < 3; i++) {
            if (self->left[i] != 0) {
                func_ov002_020eebb0(self, 0, i);
                func_ov002_020edf9c(self, 0, self->leftCurves[i].c[0], i);
                func_ov002_020ee18c(self, 0, self->leftCurves[i].c[1], i);
                func_ov002_020eea00(self, 0, self->leftCurves[i].c[3], i);
            }
        }
        for (i = 0; i < 2; i++) {
            if (self->right[i] != 0) {
                func_ov002_020eebb0(self, 1, 0);
                func_ov002_020edf9c(self, 1, self->rightCurves[i].c[0], i);
                func_ov002_020ee18c(self, 1, self->rightCurves[i].c[1], i);
                func_ov002_020eea00(self, 1, self->rightCurves[i].c[3], i);
            }
        }
    }
    if (self->faded == 0 && self->player->frame > 0x1E000) {
        Battle *const *battle = &data_020bd660;
        func_ov002_020df46c((*battle)->music, 0, (u8) (self->track + 1), 0x96);
        (*battle)->effect->mode = 2;
        func_ov002_020e781c((*battle)->gauge, 1);
        self->faded = 1;
    }
    for (i = 0; i < 3; i++) {
        Actor *actor = self->left[i];
        if (actor != 0) {
            s32 *m = Actor_GetMatrix(actor);
            Unit_SetPos(self->units[0][i], m[3], m[7], m[11]);
        }
    }
    {
        s32 *m = Actor_GetMatrix(self->right[0]);
        Sprite_SetPos(self->units[1][0]->sprite, m[3], m[7], m[11]);
    }
    s32 ended = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            if (self->effects[i][j] == 0x2C) {
                ended |= 1;
            }
        }
    }
    if (ended) {
        self->player->done = 1;
    }
}
}
