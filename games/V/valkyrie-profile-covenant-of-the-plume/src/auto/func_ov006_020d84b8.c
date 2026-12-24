/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    u8 unk_00[0x25];
    u8 loaded;
} Resource;

typedef struct {
    int unk_00[5];
    u8 flags;
    u8 unk_15[0xB];
    Resource *resource;
    int unk_24[2];
    int x;
    int y;
    int z;
    int targetX;
    int targetY;
    int targetZ;
    int unk_44[4];
    int speedX;
    int speedY;
    int speedZ;
    int unk_60;
    int unk_64;
    int unk_68;
    s16 fade;
    u8 moving;
    u8 fading;
    int unk_70[3];
    s16 unk_7C;
    u8 unk_7E[3];
    u8 unk_81;
    u8 unk_82;
    u8 unk_83;
} Sprite;

typedef struct {
    int unk_00[4];
    int unk_10;
} Battle;

typedef struct {
    int unk_00[0x297];
    void *unk_A5C;
    Battle *battle;
} Game;

typedef struct {
    int unk_00[5];
    u8 flags;
    int unk_18;
    int step;
    Resource *resource;
    Sprite *sprite;
    int x;
    int targetX;
    int y;
    int timer;
    u16 id;
} Banner;

extern u16 data_020b8258;
extern Game data_020bcc00;
Resource *func_02066110(void *archive, int arg1, int id, int arg3, int arg4, int arg5, Vec3 *pos);

static inline int Timer_Update(Banner *self) {
    self->timer -= data_020b8258;
    return self->timer <= 0;
}

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->x = x;
    sprite->y = y;
}

static inline void Sprite_SetResource(Sprite *sprite, Resource *resource) {
    sprite->resource = resource;
    sprite->unk_81   = 1;
    sprite->unk_7C   = 0;
    sprite->unk_82   = 0;
}

static inline void Sprite_MoveTo(Sprite *sprite, int x, int y, int z) {
    sprite->targetX = x;
    sprite->targetY = y;
    sprite->targetZ = z;
    sprite->speedX  = 0x8000;
    sprite->speedY  = 0x8000;
    sprite->speedZ  = 0x800;
    sprite->moving  = 1;
}

static inline void Sprite_Fade(Sprite *sprite, int value, int time) {
    sprite->unk_64 = value;
    sprite->fade   = time;
    sprite->fading = 1;
}

void func_ov006_020d84b8(Banner *self) {
    switch ((u32) self->step) {
        case 0: {
            Vec3 pos;

            pos.x          = 0;
            pos.y          = 0;
            pos.z          = 0x100000;
            self->resource = func_02066110(data_020bcc00.unk_A5C, 0, self->id, data_020bcc00.battle->unk_10, 0, 0, &pos);
            self->step++;
            break;
        }
        case 1:
            if (self->resource->loaded == 0) {
                break;
            }
            self->sprite->flags &= ~1;
            Sprite_SetResource(self->sprite, self->resource);
            Sprite_SetPos(self->sprite, self->x, self->y);
            self->timer = 16;
            self->step++;
            break;
        case 2:
            if (!Timer_Update(self)) {
                break;
            }
            self->sprite->unk_83 = 1;
            Sprite_MoveTo(self->sprite, self->targetX, self->y, 0);
            self->step++;
            break;
        case 3:
            if (self->sprite->moving != 0) {
                break;
            }
            self->timer = 90;
            self->step++;
            break;
        case 4:
            if (!Timer_Update(self)) {
                break;
            }
            Sprite_Fade(self->sprite, 0, 12);
            self->step++;
            break;
        case 5:
            if (self->sprite->fading != 0) {
                break;
            }
            self->sprite->unk_83 = 0;
            self->step++;
            break;
        case 6:
            self->unk_18 = 0;
            self->flags |= 1;
            break;
    }
}
