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
    /* 0x0F6 */ u8 unk_0F6;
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
    /* 0x6C */ u8 unk_6C[0x44];
    /* 0xB0 */ int dir;
    /* 0xB4 */ int unk_B4;
    /* 0xB8 */ int mode;
    /* 0xBC */ int modeStep;
    /* 0xC0 */ u8 unk_C0[0x20];
    /* 0xE0 */ Pos8 goal;
    /* 0xE2 */ u8 unk_E2[3];
    /* 0xE5 */ u8 helper;
    /* 0xE6 */ u8 unk_E6;
    /* 0xE7 */ u8 linked;
    /* 0xE8 */ u8 unk_E8;
    /* 0xE9 */ u8 turning;
} Unit;

typedef struct Target {
    /* 0x0 */ int distance;
    /* 0x4 */ s16 angle;
    /* 0x6 */ u8 id;
    /* 0x7 */ u8 dir;
    /* 0x8 */ Pos8 pos;
    /* 0xA */ u8 helperCount;
    /* 0xB */ u8 helpers[5];
} Target;

typedef struct Mover {
    /* 0x0 */ u8 id;
    /* 0x1 */ u8 isCurrent;
    /* 0x2 */ u8 linked;
    /* 0x3 */ u8 unk_3;
    /* 0x4 */ Pos8 pos;
    /* 0x6 */ s8 dx;
    /* 0x7 */ s8 dy;
} Mover;

typedef struct Near {
    /* 0x0 */ int distance;
    /* 0x4 */ u8 id;
    /* 0x5 */ Pos8 pos;
    /* 0x7 */ u8 unk_7;
} Near;

typedef struct Info {
    /* 0x00 */ u8 unk_00[0x60];
    /* 0x60 */ u8 rows[8];
    /* 0x68 */ u8 unk_68;
} Info;

typedef struct Common {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ Info *info;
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
    /* 0x32A */ Mover movers[4];
    /* 0x34A */ u8 unk_34A[2];
    /* 0x34C */ int moverCount;
    /* 0x350 */ u8 unk_350[0xA];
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
    /* 0x3C8 */ int formation;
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
    /* 0x43A */ u8 unk_43A[3];
    /* 0x43D */ u8 unk_43D;
} Field;

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    return id == 0 ? NULL : self->units[id - 1];
}

static inline void Unit_SetMode(Unit *unit, int mode) {
    unit->mode     = mode;
    unit->modeStep = 0;
}

static inline void Unit_SetGoal(Unit *unit, u8 x, u8 y) {
    unit->goal.x = x;
    unit->goal.y = y;
}

static inline void Field_LinkMovers(Field *self, int *list, int count) {
    int i;

    for (i = 0; i < count; i++) {
        self->movers[list[i]].linked = 1;
    }
}

static inline int Field_IsLinked(Field *self, u8 id) {
    int linked = 0;
    int i;
    Mover *mover = self->movers;

    for (i = 0; i < self->moverCount; i++, mover++) {
        if (mover->id == id) {
            linked = mover->linked != 0 ? 1 : 0;
            break;
        }
    }
    return linked;
}

void func_ov006_020c2bd4(Field *self) {
    int left[4];
    int right[4];
    int up[4];
    int down[4];
    int group;
    Target *target;
    int x;
    int y;
    u8 id;
    int isCurrent;
    int found;
    u8 id2;
    Mover *mover;
    Mover *mover2;
    int k;
    int upCount;
    int dx;
    int leftCount;
    int rightCount;
    int downCount;
    int useLeft;
    int useRight;
    int useUp;
    int useDown;
    int dy;

    target = &self->targets[self->targetIndex];
    x      = target->pos.x;
    y      = target->pos.y;
    group  = self->phase + 1;

    self->moverCount = 0;
    for (id = 1; id <= 24; id++) {
        Unit *unit = Field_GetUnit(self, id);
        Stat *stat;

        if (unit == NULL) {
            continue;
        }
        stat = unit->stat;
        if (group != stat->group) {
            continue;
        }
        found     = 0;
        isCurrent = 0;
        if (id == self->currentId) {
            found     = 1;
            isCurrent = 1;
        } else {
            int count = target->helperCount;

            int i;
            for (i = 0; i < count; i++) {
                if (id == target->helpers[i]) {
                    found = 1;
                    break;
                }
            }
        }
        if (found) {
            u8 px;
            u8 py;

            Unit_SetMode(unit, 2);
            Unit_SetGoal(unit, x, y);
            if (!isCurrent) {
                unit->helper = 1;
            }
            px               = stat->pos.x;
            py               = stat->pos.y;
            mover            = &self->movers[self->moverCount];
            mover->id        = id;
            mover->isCurrent = isCurrent;
            mover->linked    = 0;
            mover->pos.x     = px;
            mover->pos.y     = py;
            mover->dx        = px - x;
            mover->dy        = py - y;
            self->moverCount++;
        } else if (unit->mode == 2) {
            u8 dir = stat->dir;
            u8 py  = stat->pos.y;
            u8 px  = stat->pos.x;

            Unit_SetMode(unit, 1);
            Unit_SetGoal(unit, px, py);
            unit->dir     = dir;
            unit->turning = 1;
            unit->helper  = 0;
        }
    }
    if (self->unk_43D != 0 && self->phase != 2) {
        leftCount  = 0;
        rightCount = 0;
        upCount    = 0;
        downCount  = 0;
        mover2     = self->movers;
        for (k = 0; k < self->moverCount; k++, mover2++) {
            dy = mover2->dy;
            dx = mover2->dx;

            if (dy == 0) {
                if (dx < 0) {
                    left[leftCount++] = k;
                } else if (dx > 0) {
                    right[rightCount++] = k;
                }
            } else if (dx == 0) {
                if (dy < 0) {
                    up[upCount++] = k;
                } else if (dy > 0) {
                    down[downCount++] = k;
                }
            }
        }
        useLeft  = 0;
        useRight = 0;
        useUp    = 0;
        useDown  = 0;
        if (leftCount > 0 && rightCount > 0) {
            useRight = 1;
            useLeft  = 1;
            if (upCount > 0 && downCount > 0) {
                useDown         = 1;
                useUp           = 1;
                self->formation = 3;
            } else if (upCount > 0) {
                self->formation = 4;
                useUp           = 1;
            } else if (downCount > 0) {
                self->formation = 4;
                useDown         = 1;
            } else if (target->dir == 2 || target->dir == 4) {
                self->formation = 1;
            } else {
                self->formation = 2;
            }
        } else if (upCount > 0 && downCount > 0) {
            useDown = 1;
            useUp   = 1;
            if (leftCount > 0) {
                self->formation = 4;
                useLeft         = 1;
            } else if (rightCount > 0) {
                self->formation = 4;
                useRight        = 1;
            } else if (target->dir == 1 || target->dir == 3) {
                self->formation = 1;
            } else {
                self->formation = 2;
            }
        } else {
            self->formation = 0;
        }
        if (useLeft) {
            Field_LinkMovers(self, left, leftCount);
        }
        if (useRight) {
            Field_LinkMovers(self, right, rightCount);
        }
        if (useUp) {
            Field_LinkMovers(self, up, upCount);
        }
        if (useDown) {
            Field_LinkMovers(self, down, downCount);
        }
    } else {
        self->formation = 0;
    }
    for (id2 = 1; id2 <= 24; id2++) {
        Unit *unit = Field_GetUnit(self, id2);

        if (unit != NULL) {
            unit->linked = Field_IsLinked(self, id2);
        }
    }
}
