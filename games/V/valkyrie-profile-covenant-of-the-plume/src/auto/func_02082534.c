/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ int flags;
    /* 0x004 */ u8 unk_04[0x144];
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
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int unk_14;
    /* 0x18 */ int unk_18;
    /* 0x1C */ u8 unk_1C[8];
    /* 0x24 */ u8 unk_24;
    /* 0x25 */ u8 unk_25;
    /* 0x26 */ u8 unk_26[0x26];
    /* 0x4C */ u8 unk_4C;
    /* 0x4D */ u8 unk_4D;
    /* 0x4E */ u8 unk_4E;
    /* 0x4F */ u8 unk_4F;
    /* 0x50 */ u8 unk_50;
    /* 0x51 */ u8 unk_51;
} Status;

typedef struct {
    /* 0x000 */ u8 unk_00[0x38];
    /* 0x038 */ int unk_38;
    /* 0x03C */ u8 unk_3C[0x3C4];
    /* 0x400 */ u8 unk_400;
} System;

typedef struct {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ u16 unk_54;
} Header;

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x02 */ u16 unk_02;
} Slot;

typedef struct {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Header *header;
    /* 0x08 */ int unk_08[4];
    /* 0x18 */ u8 *code;
    /* 0x1C */ int unk_1C[3];
    /* 0x28 */ Slot *slots;
    /* 0x2C */ int unk_2C[5];
    /* 0x40 */ const u8 *pc;
} Script;

extern Game data_020b8c00;
extern Unit data_020b8c08[];
extern Unit data_020bafe8[20];
extern Status data_020bc98c;
extern int data_020bc9f0;
extern System data_020bcc00;
extern u8 data_020bd000[];

void func_02007120(int value, void *dest, int size);
void func_0206b0c0(int *bag, u16 itemId, u8 count, u8 arg3);
void func_020820b0(Script *self);
void func_020821e0(Script *self);
void func_0208231c(Script *self);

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

static inline void SysReset(s32 p) {
    ((System *) p)->unk_38 = 0;
}
static inline void Clr(System *p) {
    if (p->unk_400 & 2) {
        p->unk_400 &= ~4;
    }
}
static inline void ClrI(s32 q) {
    System *p = (System *) q;
    if (p->unk_400 & 2) {
        p->unk_400 &= ~4;
    }
}
void func_02082534(Script *self) {
    u8 *flags;
    int *bag;
    Status *status;
    int mask;
    u8 op;
    Slot *slot;
    int i;
    s32 old;

    for (i = 0; i < 20; i++) {
        func_02007120(0, &data_020bafe8[i], 0x144);
    }
    flags    = data_020bd000;
    bag      = &data_020bc9f0;
    self->pc = self->code;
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
                int id = Script_ReadS8(self);

                Unit *unit = Game_GetUnit(id);

                Game_RemoveFromParty(id);
                unit->flags &= ~1;
                break;
            }
            case 6:
                func_020821e0(self);
                break;
            case 7:
                func_0208231c(self);
                break;
        }
    }
    mask           = 0;
    status         = &data_020bc98c;
    status->unk_0C = self->header->unk_54 << 12;
    status->unk_10 = 0;
    status->unk_4C = 1;
    status->unk_4D = 0;
    status->unk_4E = 0;
    status->unk_4F = 0;
    status->unk_24 = 0;
    status->unk_25 = 0;
    status->unk_14 = 0;
    status->unk_18 = 0;
    status->unk_51 = 0;
    slot           = self->slots;
    for (i = 0; i < 8; i++, slot++) {
        if (slot->id != 0) {
            mask = mask | (1 << i);
        }
    }
    {
        s32 p          = (int) &data_020bcc00;
        status->unk_50 = mask;
        SysReset(p);
        ClrI(p);
    }
}
