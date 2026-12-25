/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    int x, y, z;
} Vec3;

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Dir {
    s8 x, y;
} Dir;

typedef struct Cell {
    /* 0x00 */ int height;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ u8 walkable[2]; /* [1] = large units */
    /* 0x0E */ u8 unk_0E[2];
} Cell;

typedef struct Stat {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk_004;
    /* 0x008 */ s32 unk_008;
    /* 0x00C */ u8 unk_00C[0xC];
    /* 0x018 */ s32 unk_018;
    /* 0x01C */ u8 unk_01C[0x4A];
    /* 0x066 */ u16 state; /* bit 0 = out */
    /* 0x068 */ u8 unk_068[0xC];
    /* 0x074 */ u16 unk_074;
    /* 0x076 */ u16 job;
    /* 0x078 */ u16 kind;
    /* 0x07A */ u8 unk_07A[0x31];
    /* 0x0AB */ s8 unk_0AB[14];
    /* 0x0B9 */ s8 cond[33];
    /* 0x0DA */ s8 unk_0DA[14];
    /* 0x0E8 */ u8 unk_0E8[7];
    /* 0x0EF */ u8 reach;
    /* 0x0F0 */ u8 unk_0F0[6];
    /* 0x0F6 */ s8 unk_0F6;
    /* 0x0F7 */ u8 items[5];
    /* 0x0FC */ u8 unk_0FC[0xA];
    /* 0x106 */ u8 large;
    /* 0x107 */ u8 unk_107[9];
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 group;
    /* 0x112 */ u8 side;
    /* 0x113 */ u8 unk_113;
    /* 0x114 */ u8 unk_114;
    /* 0x115 */ u8 dir;
    /* 0x116 */ Pos8 pos;
    /* 0x118 */ u8 done;
    /* 0x119 */ u8 unk_119[0x2B];
    /* 0x144 */ u8 icon;
    /* 0x145 */ u8 unk_145[3];
} Stat;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ Vec3 pos;
    /* 0x88 */ u8 unk_88[0x60];
    /* 0xE8 */ int dir;
} Model;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ Model *model;
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ Pos8 *moves;
    /* 0x5C */ u8 left, top, right, bottom;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ Pos8 *area;
    /* 0x68 */ int areaCount;
} Unit;

typedef struct Target {
    /* 0x0 */ int distance;
    /* 0x4 */ u16 angle;
    /* 0x6 */ u8 id;
    /* 0x7 */ u8 dir;
    /* 0x8 */ Pos8 pos;
    /* 0xA */ u8 helperCount;
    /* 0xB */ u8 helpers[5];
} Target;

typedef struct Near {
    /* 0x0 */ int distance;
    /* 0x4 */ u8 id;
    /* 0x5 */ Pos8 pos;
    /* 0x7 */ u8 unk_7;
} Near;

typedef struct Common {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u8 *info;
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ char *name;
} Common;

typedef struct Camera {
    /* 0x00 */ u8 unk_00[0x48];
    /* 0x48 */ int yaw;
} Camera;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Common *common;
    /* 0x020 */ u8 unk_020[8];
    /* 0x028 */ Camera *camera;
    /* 0x02C */ u8 unk_02C[0x10];
    /* 0x03C */ Unit *units[24]; /* index = id - 1 */
    /* 0x09C */ u8 unk_09C[0x98];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ int cellCount;
    /* 0x13C */ int width;
    /* 0x140 */ int height;
    /* 0x144 */ u8 *map; /* unit id of each cell */
    /* 0x148 */ u8 unk_148[0x34];
    /* 0x17C */ u8 *visited;
    /* 0x180 */ Target targets[16];
    /* 0x280 */ int targetIndex;
    /* 0x284 */ int targetCount;
    /* 0x288 */ u8 targetId;
    /* 0x289 */ u8 unk_289[3];
    /* 0x28C */ Near nears[16];
    /* 0x30C */ int nearCount;
    /* 0x310 */ Pos8 nearPos;
    /* 0x312 */ u8 nearId;
    /* 0x313 */ u8 party[17];
    /* 0x324 */ int partyCount;
    /* 0x328 */ Pos8 freePos;
    /* 0x32A */ u8 unk_32A[0x30];
    /* 0x35A */ Pos8 warpPos;
    /* 0x35C */ u8 selectedId;
    /* 0x35D */ u8 unk_35D[3];
    /* 0x360 */ Unit *selected;
    /* 0x364 */ Stat *selectedStat;
    /* 0x368 */ s32 unk_368[3];
    /* 0x374 */ Pos8 selectedPos;
    /* 0x376 */ u8 currentId;
    /* 0x377 */ u8 unk_377;
    /* 0x378 */ Unit *current;
    /* 0x37C */ Stat *stat;
    /* 0x380 */ s32 unk_380[2];
    /* 0x388 */ int currentDir;
    /* 0x38C */ Pos8 currentPos;
    /* 0x38E */ u8 unk_38E[0xA];
    /* 0x398 */ Pos8 oldPos;
    /* 0x39A */ u8 unk_39A[0x2A];
    /* 0x3C4 */ int phase;
    /* 0x3C8 */ s32 unk_3C8;
    /* 0x3CC */ s32 unk_3CC;
    /* 0x3D0 */ s32 unk_3D0[3];
    /* 0x3DC */ s32 unk_3DC;
    /* 0x3E0 */ s32 unk_3E0;
    /* 0x3E4 */ int skill;
    /* 0x3E8 */ s32 unk_3E8[2];
    /* 0x3F0 */ s32 unk_3F0;
    /* 0x3F4 */ s32 unk_3F4;
    /* 0x3F8 */ s32 unk_3F8;
    /* 0x3FC */ s32 unk_3FC;
    /* 0x400 */ s32 unk_400;
    /* 0x404 */ s32 unk_404;
    /* 0x408 */ s32 unk_408;
    /* 0x40C */ s32 unk_40C;
    /* 0x410 */ u8 unk_410[0x11];
    /* 0x421 */ u8 turn;
    /* 0x422 */ u8 unk_422;
    /* 0x423 */ u8 unk_423;
    /* 0x424 */ u8 unk_424;
    /* 0x425 */ u8 unk_425[6];
    /* 0x42B */ u8 menuShown;
    /* 0x42C */ u8 menuEnabled;
    /* 0x42D */ u8 unk_42D[0xB];
    /* 0x438 */ u8 unk_438;
    /* 0x439 */ u8 unk_439;
    /* 0x43A */ u8 unk_43A;
} Field;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x400];
    /* 0x400 */ u8 unk_400[0xC];
} Game;

extern Game data_020bcc00;
int func_ov006_020c5df0(Field *self);

static inline int Stat_HasItem(Stat *stat) {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (stat->items[i] != 0) {
            return 1;
        }
    }
    return 0;
}

static inline int Job_IsValid(u32 job) {
    return job >= 1 && job <= 28;
}

static inline u16 Job_Check(u16 job) {
    if (!Job_IsValid(job)) {
        return 0;
    }
    return job;
}

static inline int Stat_GetJob(Stat *stat) {
    return Job_Check(stat->job);
}

static inline void Field_SetMenu(Field *self, u8 shown, u8 enabled) {
    self->menuShown   = shown;
    self->menuEnabled = enabled;
    self->unk_40C     = 0;
    self->unk_408     = 0;
    self->unk_404     = 0;
    self->unk_400     = 0;
    self->unk_3FC     = 0;
    self->unk_3F8     = 0;
    self->unk_3F4     = 0;
    self->unk_3F0     = 0;
}

void func_ov006_020c5bb4(Field *self) {
    Stat *stat;
    const Game *const game = &data_020bcc00;
    s32 shown              = 0x7F;
    s32 enabled            = 0xFF;
    s32 job;

    if (self->stat->flags & 4) {
        shown &= ~8;
        enabled &= ~8;
    }
    job = self->stat->job;
    if (!Stat_HasItem(self->stat)) {
        shown &= ~0x10;
        enabled &= ~0x10;
    }
    if (self->stat->unk_008 == 0) {
        shown &= ~0x20;
        enabled &= ~0x20;
    }
    if (Stat_GetJob(self->stat) != 1 || !(game->unk_400[0] & 1)) {
        shown &= ~0x40;
        enabled &= ~0x40;
    }
    if (func_ov006_020c5df0(self) == 0) {
        enabled &= ~0x40;
    }
    if (self->targetCount == 0) {
        enabled &= ~1;
    }
    if (self->stat->done != 1) {
        enabled &= 0x80;
    }
    if (self->stat->state & 0x10) {
        int mask = 0x30;
        if (self->stat->unk_110 == 7) {
            mask |= 1;
        }
        enabled &= ~mask;
    }
    if (self->stat->state & 0x20) {
        enabled &= ~1;
    }
    if (self->unk_43A != 0) {
        shown &= ~0x7D;
        enabled &= ~0x7D;
    }
    if (self->unk_3CC == 4 && !(game->unk_400[0xB] & 1)) {
        enabled &= ~0x3F;
    }
    self->menuShown   = shown;
    self->menuEnabled = enabled;
    self->unk_3F0 = self->unk_3F4 = self->unk_3F8 = self->unk_3FC = self->unk_400 = self->unk_404 = self->unk_408 =
        self->unk_40C                                                                             = 0;
}
