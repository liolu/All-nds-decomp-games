/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    /* 0x000 */ u8 unk_000[0x78];
    /* 0x078 */ u16 job;
    /* 0x07A */ u8 unk_07A[0x97];
    /* 0x111 */ u8 team;
    /* 0x112 */ u8 unk_112[0x36];
} Stat;

typedef struct {
    /* 0x0 */ u8 unk_0[8];
    /* 0x8 */ u8 actor;
    /* 0x9 */ s8 x;
    /* 0xA */ s8 z;
    /* 0xB */ u8 unk_B[2];
    /* 0xD */ u8 active;
    /* 0xE */ u8 counted;
    /* 0xF */ u8 unk_F;
} Entry;

typedef struct {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ Entry entriesA[4];
    /* 0x148 */ Entry entriesB[16];
    /* 0x248 */ u8 unk_248[4];
    /* 0x24C */ u8 countA;
    /* 0x24D */ u8 countB;
} Setup;

typedef struct {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ u8 jobs[4];
} Party;

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ Stat *stat;
    /* 0x0C */ int unk_0C[10];
    /* 0x34 */ int direction;
    /* 0x38 */ u8 unk_38[0xA];
    /* 0x42 */ u8 unk_42;
    /* 0x43 */ u8 unk_43;
    /* 0x44 */ s8 x;
    /* 0x45 */ s8 z;
    /* 0x46 */ u8 unk_46[0xD];
    /* 0x53 */ u8 unk_53;
    /* 0x54 */ u8 unk_54[0x2C];
} Slot;

typedef struct {
    /* 0x000 */ int unk_000[0x29];
    /* 0x0A4 */ int mode;
    /* 0x0A8 */ int unk_0A8;
    /* 0x0AC */ int unk_0AC;
    /* 0x0B0 */ u16 unk_0B0;
    /* 0x0B2 */ u16 stage;
    /* 0x0B4 */ u8 unk_0B4[9];
    /* 0x0BD */ u8 current;
    /* 0x0BE */ u8 unk_0BE;
    /* 0x0BF */ u8 counted;
    /* 0x0C0 */ int unk_0C0;
    /* 0x0C4 */ u16 unk_0C4;
    /* 0x0C6 */ u8 unk_0C6[0x4A];
    /* 0x110 */ void *units[0x46];
    /* 0x228 */ u8 used[0x44];
    /* 0x26C */ u8 unk_26C;
    /* 0x26D */ u8 countA;
    /* 0x26E */ u8 countB;
    /* 0x26F */ u8 unk_26F[0x25];
    /* 0x294 */ Slot slotsA[5];
    /* 0x514 */ Slot slotsB[12];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

extern Stat data_020bafe8[];
extern Party data_020bc98c;
extern Game data_020bcc00;
extern Setup data_020bd3a8;
extern const Vec3 data_ov002_020f3638;

void *func_020101b4(void *dest, int value, u32 size);
void func_ov002_020c440c(Battle *self, Slot *slot, Entry *entry, s16 index);
u16 func_ov002_020de388(const Vec3 *from, const Vec3 *to, int arg2);
int func_ov002_020de614(int count, int arg1);

static inline int Battle_GetMode(const Battle *self) {
    return self->mode;
}

static inline int Battle_IsReplay(Battle *self) {
    int result = 0;

    if (Battle_GetMode(self) == 2 || Battle_GetMode(self) == 4) {
        result = 1;
    }
    return result;
}

static inline void Vec3_Set(Vec3 *v, int x, int y, int z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Set2(Vec3 *v, const Entry *e) {
    v->x = e->x << 12;
    v->y = 0xA00;
    v->z = e->z << 12;
}
static inline void Vec3_Set3(Vec3 *v, int x, int z) {
    v->x = x << 12;
    v->y = 0xA00;
    v->z = z << 12;
}

static inline void Vec3_SetZ(Vec3 *v, int z, int x, int y) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void Vec3_Mk(Vec3 *v, s8 x, int y, s8 z) {
    v->x = x << 12;
    v->y = y;
    v->z = z << 12;
}
static inline void Vec3_Mk2(Vec3 *v, s8 x, s8 z) {
    v->y = 0xA00;
    v->x = x << 12;
    v->z = z << 12;
}
static inline void Vec3_Mk3(Vec3 *v, int z, int y, int x) {
    v->y = y;
    v->x = x;
    v->z = z;
}
static inline void Vec3_Mk4(Vec3 *v, int x, int y, int z) {
    v->z = z;
    v->y = y;
    v->x = x;
}

static inline Stat *Entry_GetStat(Entry *entry) {
    return (Stat *) ((entry->actor - 1) * 0x148 + (s32) data_020bafe8);
}

static inline int Party_Find(Party *party, u32 id) {
    int job;
    int i;
    job = id;
    for (i = 0; i < 4; i++) {
        if (job == party->jobs[i]) {
            break;
        }
    }
    if (i == 4) {
        i = 0;
    }
    return i;
}

void func_ov002_020c4084(Battle *self) {
    Setup *setup;
    Slot *slotB;
    int count;
    int any;
    Entry *entry;
    Entry *entryB;
    int i;
    int jobB;
    Slot *slot;
    Stat *statB;
    int n;
    int j;
    int k;
    Party *party;
    int m;
    int flagged;

    for (i = 0; i < 0x3A; i++) {
        self->used[i]  = 0;
        self->units[i] = NULL;
    }
    setup = &data_020bd3a8;
    for (n = 0; n < 5; n++) {
        func_020101b4(&self->slotsA[n], 0, sizeof(Slot));
    }
    for (i = 0; i < 12; i++) {
        func_020101b4(&self->slotsB[i], 0, sizeof(Slot));
    }
    any     = 1;
    count   = 0;
    party   = &data_020bc98c;
    flagged = 0;
    {
        entry = setup->entriesA;
        slot  = self->slotsA;
        for (m = 0; m < 4; m++, entry++) {
            if (entry->actor != 0) {
                Vec3 pos;
                Stat *stat;
                u8 index;

                if (Battle_IsReplay(self) == 1) {
                    stat  = Entry_GetStat(entry);
                    index = Party_Find(party, stat->job);
                } else {
                    index = m;
                }
                func_ov002_020c440c(self, slot, entry, index);
                {
                    int x = entry->x << 12;
                    pos.x = x;
                    pos.y = 0xA00;
                    pos.z = entry->z << 12;
                }
                slot->direction = func_ov002_020de388(&data_ov002_020f3638, &pos, 0);
                if (entry->active == 1) {
                    self->current = count;
                }
                count++;
                if (entry->counted == 1) {
                    self->counted++;
                }
                slot->unk_53 = entry->unk_F;
                if (entry->unk_F == 1) {
                    flagged++;
                }
                slot++;
            }
            if (count == setup->countA) {
                break;
            }
        }
    }
    if (flagged == 0) {
        any = 0;
    }
    {
        for (n = 0; n < setup->countB; n++) {
            u8 indexB;
            entryB = &setup->entriesB[n];
            slotB  = &self->slotsB[n];
            statB  = Entry_GetStat(entryB);
            jobB   = statB->job;

            if (self->mode == 3 || self->mode == 4) {
                indexB = Party_Find(party, jobB);
            } else {
                indexB = n;
            }
            if (Battle_IsReplay(self) == 1 && statB->team == 2) {
                indexB = 0;
            }
            func_ov002_020c440c(self, slotB, entryB, indexB);
            if (any == 0) {
                slotB->unk_42 = 0;
            }
            slotB->unk_53 = entryB->unk_F;
        }
    }
    self->countA  = 0;
    self->countB  = 0;
    self->unk_26C = 0;
    self->unk_0C4 = func_ov002_020de614(self->counted, self->unk_0AC);
    if (self->stage != 0x30F) {
        return;
    }
    if (Battle_IsReplay(data_020bcc00.battle) == 0 && self->slotsA[0].stat->job == 0x84) {
        s8 x = self->slotsA[0].x;
        s8 z = self->slotsA[0].z;

        self->slotsA[0].x = 0;
        self->slotsA[0].z = 0;
        for (i = 0; i < setup->countB; i++) {
            self->slotsB[i].x -= x;
            self->slotsB[i].z -= z;
        }
    }
}
