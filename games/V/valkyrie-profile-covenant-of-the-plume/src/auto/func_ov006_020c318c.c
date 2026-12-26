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

/* Attacker around a target. */
typedef struct Slot {
    /* 0x0 */ u8 id;
    /* 0x1 */ u8 isLeader;
    /* 0x2 */ u8 unk_2;
    /* 0x3 */ u8 unk_3;
    /* 0x4 */ Pos8 pos;
    /* 0x6 */ u8 unk_6[2];
} Slot;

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
    /* 0x32A */ Slot slots[4];
    /* 0x34A */ u8 unk_34A[2];
    /* 0x34C */ int slotCount;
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

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

typedef struct Member {
    /* 0x0 */ int unk_0;
    /* 0x4 */ int unk_4;
    /* 0x8 */ u8 icon;
    /* 0x9 */ s8 x;
    /* 0xA */ s8 y;
    /* 0xB */ s8 height;
    /* 0xC */ u8 dir;
    /* 0xD */ u8 isLeader;
    /* 0xE */ u8 unk_E;
    /* 0xF */ u8 inArea;
} Member;

typedef struct Setup {
    /* 0x000 */ char name[0x100];
    /* 0x100 */ s32 unk_100[2];
    /* 0x108 */ Member attackers[4];
    /* 0x148 */ Member members[16];
    /* 0x248 */ u8 unk_248;
    /* 0x249 */ u8 unk_249;
    /* 0x24A */ u16 unk_24A;
    /* 0x24C */ u8 unk_24C;
    /* 0x24D */ u8 memberCount;
    /* 0x24E */ u8 kind;
    /* 0x24F */ u8 unk_24F;
    /* 0x250 */ u8 unk_250;
    /* 0x251 */ u8 unk_251;
    /* 0x252 */ u8 icon;
    /* 0x253 */ u8 unk_253[5];
} Setup;

typedef struct Group {
    /* 0x00 */ s32 unk_00[2];
    /* 0x08 */ u32 unk_08 : 24;
    /* 0x0B */ u32 unk_0B : 8;
    /* 0x0C */ u32 unk_0C : 24;
    /* 0x0F */ u32 unk_0F : 8;
} Group;

extern Setup data_020bd3a8;
extern const u8 data_ov006_020ed2ac[][4];

void func_02007120(int value, void *dst, int size);
void func_020072f0(const void *src, void *dst, int size);
Group *func_02082070(Common *common, int id);
void func_ov006_020c30d8(Field *self, int arg);
int func_ov006_020ca854(int job);
int func_ov006_020ca808(int x0, int y0, int x1, int y1);

static inline int IsValidJob(u32 job) {
    return job >= 1 && job <= 0x1C;
}

static inline int Stat_GetJob(Stat *stat) {
    int valid = 0;
    u16 job   = stat->job;
    if (job >= 1 && job <= 0x1C) {
        valid = 1;
    }
    if (!valid) {
        job = 0;
    }
    return job;
}

static inline int Field_GetHeight(Field *self, int x, int y) {
    return self->cells[y * self->width + x].height;
}

void func_ov006_020c318c(Field *self) {
    int kind;
    Target *target;
    int rot;
    int max;
    Unit *unit;
    Stat *stat;
    Group *group;
    Pos8 *area;
    int areaCount;
    int all;
    int x0;
    int y0;
    int height;
    Slot *slot;
    int i;
    Setup *const setup = &data_020bd3a8;

    func_02007120(0, setup, sizeof(Setup));
    kind           = self->phase == 2 ? 3 : 1;
    setup->kind    = kind;
    setup->unk_24F = self->common->info->unk_68;
    setup->unk_251 = self->unk_3C8;
    func_020072f0(self->common->name, setup->name, 0x100);
    rot                    = ((self->camera->yaw - 0x2000) >> 14) & 3;
    target                 = &self->targets[self->targetIndex];
    max                    = 0;
    unit                   = Field_GetUnit(self, target->id);
    stat                   = unit->stat;
    setup->members[0].icon = stat->icon;
    setup->members[0].dir  = data_ov006_020ed2ac[rot][stat->dir - 1];
    if (kind == 1) {
        if (self->phase == 0) {
            group                   = func_02082070(self->common, stat->unk_074);
            setup->members[0].unk_0 = group->unk_08;
            setup->members[0].unk_4 = group->unk_0C;
        }
        max = stat->unk_113;
    }
    area               = unit->area;
    areaCount          = unit->areaCount;
    all                = stat->group == 1;
    setup->memberCount = 1;
    x0                 = target->pos.x;
    y0                 = target->pos.y;
    height             = Field_GetHeight(self, x0, y0);
    slot               = self->slots;
    for (i = 0; i < self->slotCount; i++, slot++) {
        Stat *other = Field_GetUnit(self, slot->id)->stat;
        Member *member;
        Pos8 *pos;
        int index;
        int x;
        int y;
        int j;
        int dx;
        int dy;
        int outX;
        int outY;
        int diff;
        int step;

        if (kind == 1) {
            if (self->phase == 1) {
                index = i;
            } else {
                index = func_ov006_020ca854(Stat_GetJob(other));
            }
        } else {
            index = i;
        }
        member           = &setup->attackers[index];
        member->icon     = other->icon;
        member->isLeader = slot->isLeader != 0;
        member->unk_E    = slot->unk_2 != 0;
        if (kind == 3) {
            if (all) {
                group         = func_02082070(self->common, other->unk_074);
                member->unk_0 = group->unk_08;
                member->unk_4 = group->unk_0C;
            }
            if (other->unk_113 > max) {
                max = other->unk_113;
            }
        }
        x   = slot->pos.x;
        y   = slot->pos.y;
        pos = area;
        for (j = 0; j < areaCount; j++, pos++) {
            if (pos->x == x && pos->y == y) {
                member->inArea = 1;
                break;
            }
        }
        dx = x - x0;
        dy = y - y0;
        switch (rot) {
            case 0:
                outX = dy;
                outY = -dx;
                break;
            case 1:
                outX = dx;
                outY = dy;
                break;
            case 2:
                outX = -dy;
                outY = dx;
                break;
            case 3:
                outX = -dx;
                outY = -dy;
                break;
        }
        member->x = outX;
        member->y = outY;
        diff      = Field_GetHeight(self, x, y) - height;
        step      = (diff >= 0 ? diff : -diff) >> 10;
        if (step > 4) {
            step = 4;
        }
        if (diff < 0) {
            step = -step;
        }
        member->height = step;
        if (slot->isLeader) {
            setup->icon = other->icon;
            if (other->kind != 0x84) {
                other->dir = func_ov006_020ca808(x0, y0, x, y);
            }
        }
    }
    setup->unk_24C = self->slotCount;
    setup->unk_250 = self->common->info->rows[max];
    func_ov006_020c30d8(self, 0);
}
