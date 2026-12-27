/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
} Vec3;

typedef struct Resource {
    /* 0x00 */ u8 unk_00[0x6A];
    /* 0x6A */ u16 id;
} Resource;

typedef struct Cell {
    /* 0x0 */ s32 height;
    /* 0x4 */ int unk_4[3];
} Cell;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ Cell *cells;
    /* 0x28 */ u8 unk_28[0xA6];
    /* 0xCE */ u8 width;
    /* 0xCF */ u8 height;
} Map;

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x24];
    /* 0x024 */ Map *map;
} Scene;

/* One queued action of an actor. */
typedef struct Action {
    /* 0x00 */ s32 speed;
    /* 0x04 */ u16 unk_4;
    /* 0x06 */ u16 x;
    /* 0x08 */ u16 z;
    /* 0x0A */ s16 offsetX;
    /* 0x0C */ s16 offsetY;
    /* 0x0E */ s16 offsetZ;
    /* 0x10 */ u8 unk_10[3];
    /* 0x13 */ u8 type;
} Action;

typedef struct Actor {
    /* 0x000 */ u8 unk_00[0x18];
    /* 0x018 */ Scene *scene;
    /* 0x01C */ void *shadow;
    /* 0x020 */ Resource *resource;
    /* 0x024 */ void *effect;
    /* 0x028 */ void *oldEffect;
    /* 0x02C */ Vec3 pos;
    /* 0x038 */ s32 unk_38[2];
    /* 0x040 */ s32 direction;
    /* 0x044 */ s32 alpha;
    /* 0x048 */ u16 frame;
    /* 0x04A */ u8 unk_4A;
    /* 0x04B */ u8 unk_4B;
    /* 0x04C */ u8 frameDirty;
    /* 0x050 */ Action actions[32];
    /* 0x2D0 */ Action *action;
    /* 0x2D4 */ Vec3 target;
    /* 0x2E0 */ Vec3 velocity;
    /* 0x2EC */ u8 unk_2EC[0x18];
    /* 0x304 */ s32 speed;
    /* 0x308 */ s32 unk_308;
    /* 0x30C */ u8 unk_30C[3];
    /* 0x30F */ u8 actionCount;
    /* 0x310 */ u8 actionIndex;
    /* 0x311 */ u8 unk_311;
    /* 0x312 */ u8 busy;
    /* 0x313 */ u8 step;
} Actor;

extern u16 data_020b8258;
void func_02001168(Vec3 *src, Vec3 *dst);
u16 func_020012fc(s32 y, s32 x);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void Vec3_Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Add(Vec3 *v, Vec3 *delta) {
    v->x += delta->x;
    v->y += delta->y;
    v->z += delta->z;
}

static inline void Vec3_Scale(Vec3 *v, s32 scale) {
    v->x = FxMul(v->x, scale);
    v->y = FxMul(v->y, scale);
    v->z = FxMul(v->z, scale);
}

static inline void Actor_SetFrame(Actor *self, u16 frame) {
    self->frame      = frame;
    self->frameDirty = 1;
}

static inline void Actor_Stand(Actor *self) {
    if (self->resource->id < 0x100) {
        int next = self->actionIndex + 1;

        if (next >= self->actionCount || self->actions[next].type != 1) {
            Actor_SetFrame(self, 0x10);
        }
    }
}

static inline void Actor_Finish(Actor *self) {
    self->busy = 0;
    self->step = 0;
}

static inline s32 Map_GetHeight(Map *map, int x, int z) {
    return map->cells[z * map->width + x].height;
}

static inline int GetDirection(u32 angle) {
    if (angle < 0x2000) {
        return 2;
    }
    if (angle < 0x6000) {
        return 1;
    }
    if (angle < 0xA000) {
        return 4;
    }
    if (angle <= 0xE000) {
        return 3;
    }
    return 2;
}

static inline int Actor_HasArrived(const Actor *self) {
    int arrived = 0;
    s32 vx      = self->velocity.x;
    s32 dx      = self->target.x - self->pos.x;

    if (vx < 0) {
        if (dx >= 0) {
            arrived = 1;
        }
    } else if (vx > 0) {
        if (dx <= 0) {
            arrived = 1;
        }
    } else {
        s32 vy = self->velocity.y;
        s32 dy = self->target.y - self->pos.y;

        if (vy < 0) {
            if (dy >= 0) {
                arrived = 1;
            }
        } else if (vy > 0) {
            if (dy <= 0) {
                arrived = 1;
            }
        } else {
            s32 vz = self->velocity.z;
            s32 dz = self->target.z - self->pos.z;

            if (vz < 0) {
                if (dz >= 0) {
                    arrived = 1;
                }
            } else if (vz > 0) {
                if (dz <= 0) {
                    arrived = 1;
                }
            } else {
                arrived = 1;
            }
        }
    }
    return arrived;
}

void func_ov005_020c1500(Actor *self, u8 animate) {
    int i;
    u16 steps;

    switch (self->step) {
        case 0: {
            Action *action = self->action;
            s32 dx;
            u32 x = action->x;
            int z = action->z;
            s32 py;
            s32 px;
            s32 dy;
            s32 pz;
            s32 dz;

            px = (action->offsetX << 7) + ((x << 12) + 0x800);
            pz = (action->offsetZ << 7) + ((z << 12) + 0x800);
            py = Map_GetHeight(self->scene->map, x, z) + (action->offsetY << 7) + 0x100;
            Vec3_Set(&self->target, px, py, pz);
            dx = px - self->pos.x;
            dy = py - self->pos.y;
            dz = pz - self->pos.z;
            if (dx == 0 && dy == 0 && dz == 0) {
                if (animate) {
                    Actor_Stand(self);
                }
                Actor_Finish(self);
                return;
            }
            Vec3_Set(&self->velocity, dx, dy, dz);
            func_02001168(&self->velocity, &self->velocity);
            if (self->action->speed != 0) {
                self->speed = self->action->speed >> 5;
            }
            if (self->speed <= 0) {
                self->speed = 0x1000;
            }
            Vec3_Scale(&self->velocity, self->speed);
            if (animate) {
                self->direction = GetDirection(func_020012fc(dz, dx));
                if (self->resource->id < 0x100 && self->frame != 2) {
                    Actor_SetFrame(self, 2);
                }
            }
            self->step++;
        }
        /* fallthrough */
        case 1:
            i     = 0;
            steps = data_020b8258;
            while (1) {
                if (Actor_HasArrived(self)) {
                    self->pos.x = self->target.x;
                    self->pos.y = self->target.y;
                    self->pos.z = self->target.z;
                    if (animate) {
                        Actor_Stand(self);
                    }
                    Actor_Finish(self);
                    return;
                }
                if (i == steps) {
                    return;
                }
                i++;
                Vec3_Add(&self->pos, &self->velocity);
            }
    }
}
