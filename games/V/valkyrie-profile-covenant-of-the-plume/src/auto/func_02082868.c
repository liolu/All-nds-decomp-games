/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ int flags;
    /* 0x004 */ u8 unk_04[0x18];
    /* 0x01C */ int unk_1C;
    /* 0x020 */ u8 unk_20[0x46];
    /* 0x066 */ u16 state;
    /* 0x068 */ u16 items[6];
    /* 0x074 */ u16 entryId;
    /* 0x076 */ u16 id;
    /* 0x078 */ u8 unk_78[0x33];
    /* 0x0AB */ s8 turns[14];
    /* 0x0B9 */ s8 ranks[33];
    /* 0x0DA */ s8 boosts[14];
    /* 0x0E8 */ u8 unk_E8[0xE];
    /* 0x0F6 */ u8 health;
    /* 0x0F7 */ u8 unk_F7[0x1A];
    /* 0x111 */ u8 team;
    /* 0x112 */ u8 unk_112[7];
    /* 0x119 */ u8 stage;
    /* 0x11A */ u8 unk_11A[0x2E];
} Unit;

typedef struct {
    /* 0x0000 */ int unk_00[2];
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit actors[20];
    /* 0x3D88 */ u8 unk_3D88[0x48];
    /* 0x3DD0 */ u8 party[4];
    /* 0x3DD4 */ u8 unk_3DD4[0x22C];
    /* 0x4000 */ int vars[1];
} Game;

typedef struct {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ u8 party[4];
    /* 0x48 */ u8 unk_48[3];
    /* 0x4B */ u8 unk_4B;
} Status;

typedef struct {
    /* 0x000 */ u8 unk_00[0x28];
    /* 0x028 */ int stage;
    /* 0x02C */ u8 unk_2C[0xC];
    /* 0x038 */ int guest;
} System;

typedef struct {
    u8 unk_00[3];
    u8 skill;
} UnitInfo;

typedef struct {
    /* 0x00 */ u8 unk_00[0x67];
    /* 0x67 */ u8 result;
} Header;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Header *header;
    /* 0x08 */ int unk_08[5];
    /* 0x1C */ u8 *code;
    /* 0x20 */ int unk_20[8];
    /* 0x40 */ const u8 *pc;
} Script;

extern Game data_020b8c00;
extern Unit data_020b8c08[];
extern Unit data_020bafe8[20];
extern Status data_020bc98c;
extern int data_020bc9f0;
extern System data_020bcc00;
extern u8 data_020bd000[];
extern const UnitInfo data_020a1c98[];

void func_02007120(int value, void *dest, int size);
void func_0200713c(const void *src, void *dest, int size);
void func_020693d4(Unit *unit, int full);
void func_0206aa44(Unit *unit, int id, int seen);
void func_0206b0c0(int *bag, u16 itemId, u8 count, u8 arg3);
void func_020820b0(Script *self);

static inline u8 Script_ReadU8(Script *self) {
    u8 value = *self->pc++;
    return value;
}

static inline s8 Script_ReadS8(Script *self) {
    s8 value = *(s8 *) self->pc++;
    return value;
}

static inline s16 Script_ReadS16(Script *self) {
    u8 a = Script_ReadU8(self);
    u8 b = Script_ReadU8(self);
    return a | (b << 8);
}

static inline int Script_ReadInt(Script *self) {
    u8 a = Script_ReadU8(self);
    u8 b = Script_ReadU8(self);
    u8 c = Script_ReadU8(self);
    u8 d = Script_ReadU8(self);
    return a | (((d << 24) | (c << 16)) | (b << 8));
}

static inline void Flag_Set(u8 *flags, u16 id, int value) {
    int index = id - 1;
    u8 mask   = 1 << (index & 7);

    if (value) {
        flags[index >> 3] |= mask;
    } else {
        flags[index >> 3] &= ~mask;
    }
}

static inline void Game_RemoveFromParty(int id) {
    int i;

    for (i = 0; i < 4; i++) {
        int member = data_020b8c00.party[i];
        if (member == id) {
            data_020b8c00.party[i] = 0;
            break;
        }
    }
}

static inline Unit *Game_GetUnit(u8 id) {
    return &data_020b8c08[id - 1];
}

static inline void Game_SetVar(u16 id, int value) {
    data_020b8c00.vars[id - 1] = value;
}

static inline int Script_ReadInt8(Script *self) {
    int value = *(s8 *) self->pc++;
    return value;
}

static inline void Status_RemoveFromParty(Status *status, int id) {
    int i;

    for (i = 0; i < 4; i++) {
        int member = status->party[i];
        if (member == id) {
            status->party[i] = 0;
            break;
        }
    }
}

static inline s32 Unit_GetId(const Unit *unit) {
    s32 id = unit->id;
    s32 r  = 0;

    if (id >= 1U && id <= 0x1CU) {
        r = 1;
    }
    if (r == 0) {
        id = 0;
    }
    return id;
}

static inline void Unit_ResetState(Unit *unit) {
    int i;
    int j;
    int k;

    unit->state = 0;
    for (i = 0; i < 14; i++) {
        unit->turns[i] = 0;
    }
    for (j = 0; j < 33; j++) {
        unit->ranks[j] = 0;
    }
    for (k = 0; k < 14; k++) {
        unit->boosts[k] = 0;
    }
}

void func_02082868(Script *self) {
    Status *status;
    Unit *actors;
    u8 *flags;
    int *bag;
    u8 op;
    int i;
    int guest;
    u8 n;

    if (self->header->result != 1) {
        return;
    }
    status = &data_020bc98c;
    actors = data_020bafe8;
    for (n = 1; n <= 20; n++) {
        Unit *actor = &actors[n - 1];

        if ((actor->flags & 1) && actor->team == 1) {
            Unit *unit = Game_GetUnit(Unit_GetId(actor));

            func_0200713c(actor, unit, 0x144);
            Unit_ResetState(unit);
            func_020693d4(unit, 1);
            unit->health = 100;
            unit->unk_1C = 0;
        }
    }
    guest = data_020bcc00.guest;
    if (guest != 0) {
        Unit *unit;
        const UnitInfo *info;
        int left;
        int skill;

        Status_RemoveFromParty(status, guest);
        unit = Game_GetUnit(guest);
        for (i = 0; i <= 5; i++) {
            int item = unit->items[i];

            if (item != 0) {
                func_0206b0c0(&data_020bc9f0, item, 1, 2);
            }
        }
        left        = unit->flags & ~8;
        unit->flags = left;
        info        = &data_020a1c98[guest - 1];
        /* The two stores of the flags are both kept. */
        *(volatile int *) &unit->flags = unit->flags & ~1;
        skill                          = info->skill;
        unit->stage                    = data_020bcc00.stage;
        func_0206aa44(data_020b8c08, skill, 1);
    }
    self->pc = self->code;
    flags    = data_020bd000;
    bag      = &data_020bc9f0;
    while (1) {
        op = *self->pc;
        if (op == 0) {
            break;
        }
        self->pc++;
        switch (op) {
            case 0:
                break;
            case 1: {
                s16 id    = Script_ReadS16(self);
                int value = Script_ReadS8(self);

                Flag_Set(flags, id, value);
                break;
            }
            case 2: {
                s16 id    = Script_ReadS16(self);
                int value = Script_ReadInt(self);

                Game_SetVar(id, value);
                break;
            }
            case 3: {
                s16 id   = Script_ReadS16(self);
                s8 count = Script_ReadInt8(self);
                s8 kind  = Script_ReadInt8(self);
                func_0206b0c0(bag, id, count, kind);
                break;
            }
            case 4:
                func_020820b0(self);
                break;
            case 5: {
                Unit *unit;
                s8 id = Script_ReadS8(self);

                unit = Game_GetUnit(id);
                Game_RemoveFromParty(id);
                unit->flags &= ~1;
                break;
            }
        }
    }
    for (i = 0; i < 20; i++) {
        func_02007120(0, &actors[i], 0x144);
    }
    status->unk_4B = 0;
}
