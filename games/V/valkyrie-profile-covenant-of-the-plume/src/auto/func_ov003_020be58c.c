/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 party[10];
    /* 0x28 */ s32 count;
    u8 pad2C[0x44];
    /* 0x70 */ s32 lastId;
    u8 pad74[4];
    /* 0x78 */ s32 stage;
    /* 0x7C */ s32 mission;
    u8 pad80[4];
    /* 0x84 */ s32 mode;
    /* 0x88 */ s32 nextMode;
    u8 pad8C[0x394];
    /* 0x420 */ u8 state[0x20];
    /* 0x440 */ u8 missionOf[0x20];
} Global;

typedef struct {
    u8 pad00[0x48];
    u8 unk_48;
    u8 unk_49;
    u8 pad4A[0xB];
    u8 unk_55;
    u8 unk_56;
} Save;

typedef struct {
    s32 flags;
    u8 pad04[0x144];
} Stage;

typedef struct {
    u8 kind;
    u8 model;
} Mission;

typedef struct {
    u8 pad00[0x1C];
    s32 unk_1C;
    s32 unk_20;
    u8 pad24[0x44];
    /* 0x68 */ s32 unk_68[2];
    /* 0x70 */ s32 unk_70[0x1C];
    /* 0xE0 */ s32 mode;
    /* 0xE4 */ s32 nextMode;
    /* 0xE8 */ s32 unk_E8;
    u8 padEC[8];
    /* 0xF4 */ s32 stage;
    /* 0xF8 */ s32 mission;
    /* 0xFC */ s32 unk_FC;
    /* 0x100 */ s32 kind;
    /* 0x104 */ s32 count;
    /* 0x108 */ s32 last;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ s32 unk_110;
    u8 pad114[0x14];
    /* 0x128 */ u8 unk_128[2];
    /* 0x12A */ u8 list[0x1C];
    /* 0x146 */ u8 listCount;
    /* 0x147 */ u8 unk_147;
    /* 0x148 */ u8 rank;
    u8 pad149[3];
    /* 0x14C */ u8 unk_14C;
    /* 0x14D */ u8 unk_14D;
    /* 0x14E */ u8 hasKind;
    /* 0x14F */ u8 unk_14F;
} Self;

void func_ov003_020be858(Self *self, s32 model);
void func_ov003_020be930(Self *self);
extern Stage data_020b8c08[];
extern Save data_020bc98c;
extern Global data_020bcc00;
extern Mission data_ov003_020d761c[];

static inline s32 GetParty(Global *g, s32 id) {
    u32 index = (u32) id - 1;
    return g->party[index];
}

static inline s32 GetLast(Global *g, s32 count) {
    if (count >= 2) {
        return GetParty(g, count + 3);
    } else {
        return 0;
    }
}

static inline s32 IsOpen(u8 id) {
    u32 index = id - 1;
    return data_020b8c08[index].flags & 1;
}

static inline Mission *GetMission(s32 id) {
    s32 index = id - 1;
    return &data_ov003_020d761c[index];
}

static inline void SetState(Global *g, s32 id, u8 state) {
    u32 index       = id - 1;
    g->state[index] = state;
}

static inline s32 GetMissionOf(Global *g, s32 id) {
    u32 index = id - 1;
    return g->missionOf[index];
}

static inline s32 GetRank(Save *save) {
    if (save->unk_49 != 0) {
        return 5;
    }
    if (save->unk_48 <= 1) {
        return 3;
    }
    return save->unk_48 == 2 ? 4 : 5;
}

void func_ov003_020be58c(Self *self) {
    s32 i;
    s32 n;
    s32 id;
    s32 mission;
    Global *g;
    Save *save;

    self->unk_1C = 0;
    self->unk_20 = 0;
    for (i = 0; i < 2; i++) {
        self->unk_68[i]  = 0;
        self->unk_128[i] = 0;
    }
    for (i = 0; i < 0x1C; i++) {
        self->unk_70[i] = 0;
    }
    self->unk_E8  = 0;
    self->stage   = 0;
    self->mission = 0;
    self->unk_FC  = 0;
    self->kind    = 0;
    self->unk_10C = 0;
    self->unk_110 = 0;
    for (i = 0; i < 0x1C; i++) {
        self->list[i] = 0;
    }
    self->unk_14C  = 0;
    self->hasKind  = 0;
    self->unk_14F  = 0;
    g              = &data_020bcc00;
    save           = &data_020bc98c;
    self->mode     = g->mode;
    self->nextMode = g->nextMode;
    if (self->nextMode == 0) {
        self->nextMode = self->mode;
    }
    self->count = g->count;
    self->last  = GetLast(g, self->count);
    if (save->unk_55 == 0) {
        save->unk_55 = 3;
    }
    if (save->unk_56 == 0) {
        save->unk_56 = 3;
    }
    n = 0;
    for (id = 1; id <= 0x1C; id++) {
        if (IsOpen(id)) {
            self->list[n] = id;
            n++;
        }
    }
    self->listCount = n;
    self->unk_147   = 0;
    func_ov003_020be930(self);
    self->unk_14D = save->unk_49 != 0 ? 1 : 0;
    self->rank    = GetRank(save);
    if (self->mode != 3) {
        return;
    }
    self->stage = g->stage;
    g->lastId   = self->stage;
    SetState(g, self->stage, 3);
    mission = g->mission;
    if (mission != 0) {
        s32 model = GetMission(mission)->model;
        if (model != 0) {
            func_ov003_020be858(self, model);
        }
    } else {
        mission = GetMissionOf(g, self->stage);
    }
    if (mission != 0) {
        self->kind    = GetMission(mission)->kind;
        self->hasKind = self->kind != 0 ? 1 : 0;
    }
    self->mission = mission;
    g->mission    = mission;
}
