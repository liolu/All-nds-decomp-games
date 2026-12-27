/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Cell {
    int height;
    int unk_04[3];
} Cell;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ Cell *cells;
    /* 0x28 */ u8 unk_28[0xA6];
    /* 0xCE */ u8 width;
} Map;

typedef struct Info {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ int id;
    /* 0x4C */ int unk_4C;
    /* 0x50 */ int unk_50;
    /* 0x54 */ int x;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int y;
    /* 0x60 */ int offsetX;
    /* 0x64 */ int offsetY;
    /* 0x68 */ int offsetZ;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int unk_74;
} Info;

typedef struct Actor {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ int posX;
    /* 0x24 */ int posY;
    /* 0x28 */ int posZ;
    /* 0x2C */ u8 unk_2C[0x1C];
    /* 0x48 */ int unk_48;
    /* 0x4C */ int unk_4C;
    /* 0x50 */ int unk_50;
    /* 0x54 */ int unk_54;
    /* 0x58 */ int unk_58;
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ u8 moving;
} Actor;

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x20];
    /* 0x020 */ Info *info;
    /* 0x024 */ Map *map;
    /* 0x028 */ Actor *actor;
    /* 0x02C */ u8 unk_2C[0x8C];
    /* 0x0B8 */ Actor *actors[296];
    /* 0x558 */ int offsetX;
    /* 0x55C */ int offsetY;
} Scene;

void func_ov005_020c0d1c(Actor *actor, int frame);

static inline void Actor_SetPos(Actor *a, int x, int y, int z) {
    a->posX = x;
    a->posY = y;
    a->posZ = z;
}

void func_ov005_020bf3d4(Scene *self) {
    Info *info  = self->info;
    int infoX   = info->x;
    int infoY   = info->y;
    int offsetX = info->offsetX;
    int offsetY = info->offsetY;
    int offsetZ = info->offsetZ;
    int frame   = info->unk_6C;
    int unk     = info->unk_74;
    int x       = infoX - 1 + self->offsetX;
    int y       = infoY - 1 + self->offsetY;

    Actor_SetPos(self->actor, (offsetX << 7) + ((x << 12) + 0x800),
                 self->map->cells[y * self->map->width + x].height + (offsetY << 7) + 0x100,
                 (offsetZ << 7) + ((y << 12) + 0x800));
    if (frame != 0) {
        func_ov005_020c0d1c(self->actor, frame);
    }
    if (unk != 0) {
        self->actor->unk_4C = unk;
    }
}
