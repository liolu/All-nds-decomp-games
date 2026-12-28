#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Item {
    u8 pad_00[0x20];
    Vec3 position;
    s32 angle;
    s32 id;
    s32 enabled;
} Item;

typedef struct Map {
    u8 pad_000[8];
    Item exits[64];
    s32 exitCount;
    s32 unk_E0C;
    Item objects[8];
    s32 objectCount;
} Map;

typedef struct World {
    u8 pad_00000[0x168];
    u8 player[0x54];
    u8 rooms[0x184];
    s32 event;
    s32 action;
    u8 pad_00348[0x18];
    s32 room;
    u8 pad_00364[0x14294];
    s32 object;
    u8 pad_145FC[0x14];
    s32 exit;
    u8 pad_14614[0x20];
    s16 objectId;
    u8 pad_14636[0xED2];
    Vec3 position;
    Vec3 target;
    u8 pad_15520[0xC];
    Vec3 last;
} World;

typedef struct Random {
    u32 seed;
    u32 multiplier;
    u32 increment;
} Random;

typedef struct Demo {
    u8 pad_00[4];
    World *world;
    u8 pad_08[0xC];
    s16 state;
    s16 phase;
    s32 timer;
    s16 index;
    s16 kind;
    u8 busy;
    u8 pad_21[3];
    u8 moved;
    u8 pad_25[3];
    Random random;
} Demo;

typedef struct Game {
    u8 pad_00[6];
    s16 room;
} Game;

Map *func_0209be14(void *);
void func_0209f6b4(void *, Vec3 *, s32);
void func_0202f120(World *);
s32 func_020b53ec(void *, s32, s32, s32);
void func_02097394(Game *, s32);
extern Game data_021046b8;
extern u8 data_021009a8[];

static inline u16 NextRandom(Random *random, u16 count) {
    random->seed = random->multiplier * random->seed + random->increment;
    if (count == 0) {
        return random->seed >> 16;
    }
    return ((random->seed >> 16) * count) >> 16;
}

static inline void CopyVec3(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void MoveTo(Demo *self, Item *list) {
    Item *items = list;

    items[self->index].position.y = 0x3000;
    CopyVec3(&self->world->target, &self->world->position);
    func_0209f6b4(self->world->player, &items[self->index].position, items[self->index].angle);
    self->phase = 1;
}

void func_0206a368(Demo *self) {
    Map *map;

    if (self->world == NULL) {
        return;
    }
    self->timer++;
    self->timer %= 60;
    if (self->timer != 0) {
        return;
    }
    switch (self->phase) {
        case 0:
            map        = func_0209be14(self->world->rooms);
            self->kind = NextRandom(&self->random, 4);
            switch (self->kind) {
                case 0:
                    self->index = NextRandom(&self->random, map->exitCount);
                    if (self->world->room == 8) {
                        self->index = 0;
                    }
                    MoveTo(self, map->exits);
                    break;
                case 1:
                    if (map->objectCount == 0) {
                        self->timer = -1;
                        return;
                    }
                    self->index = NextRandom(&self->random, (u16) map->objectCount);
                    MoveTo(self, map->objects);
                    break;
                case 2:
                    self->index = NextRandom(&self->random, map->exitCount);
                    if (self->world->room == 8) {
                        self->index = 0;
                    }
                    MoveTo(self, map->exits);
                    break;
                case 3:
                    self->world->action = 0x10;
                    self->state         = 4;
                    self->phase         = 0;
                    break;
            }
            self->moved = 1;
            func_0202f120(self->world);
            break;
        case 1:
            switch (self->kind) {
                case 0: {
                    Item *items = func_0209be14(self->world->rooms)->exits;

                    self->busy          = 0;
                    data_021046b8.room  = items[self->index].id;
                    self->world->event  = 1;
                    self->world->action = 0x16;
                    CopyVec3(&self->world->last, &self->world->target);
                    self->phase = 0;
                    func_02097394(&data_021046b8, func_020b53ec(data_021009a8, self->world->room, items[self->index].id, 1));
                    break;
                }
                case 1: {
                    Item *items = func_0209be14(self->world->rooms)->objects;

                    self->busy            = 0;
                    self->world->event    = 1;
                    self->world->action   = 0xD;
                    self->world->object   = items[self->index].id;
                    self->world->objectId = items[self->index].id;
                    self->state           = 1;
                    self->phase           = 0;
                    break;
                }
                case 2: {
                    Item *items = func_0209be14(self->world->rooms)->exits;

                    self->busy        = 0;
                    self->world->exit = -1;
                    if (items[self->index].enabled != 0) {
                        self->world->exit = items[self->index].id;
                    }
                    if (self->world->exit == -1) {
                        self->phase = 0;
                        return;
                    }
                    self->world->action = 10;
                    self->state         = 3;
                    self->phase         = 0;
                    break;
                }
            }
            break;
    }
}
