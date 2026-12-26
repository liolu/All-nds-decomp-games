/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ int flags;
    /* 0x004 */ u8 unk_04[0x64];
    /* 0x068 */ u16 items[6];
    /* 0x074 */ u8 unk_74[0xD4];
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
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u32 unk_30_0 : 16;
    u32 slot : 3;
    u32 unk_30_19 : 13;
} ItemInfo;

/* Script interpreter: the operands of the current command are read into the fields below. */
typedef struct {
    /* 0x00 */ int unk_00[16];
    /* 0x40 */ const u8 *pc;
    /* 0x44 */ int op;
    /* 0x48 */ int unk_48;
    /* 0x4C */ int unk_4C;
    /* 0x50 */ int unk_50;
    /* 0x54 */ int unk_54;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int unk_5C;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int unk_74;
    /* 0x78 */ int unk_78;
    /* 0x7C */ int unk_7C;
    /* 0x80 */ int unk_80;
    /* 0x84 */ int unk_84;
    /* 0x88 */ int unk_88;
    /* 0x8C */ int unk_8C;
    /* 0x90 */ int unk_90;
    /* 0x94 */ int unk_94;
    /* 0x98 */ int unk_98;
    /* 0x9C */ int unk_9C;
    /* 0xA0 */ int unk_A0;
    /* 0xA4 */ int unk_A4;
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ int unk_AC;
    /* 0xB0 */ u8 unk_B0;
    /* 0xB1 */ u8 unk_B1;
    /* 0xB2 */ u8 unk_B2;
} Script;

extern Game data_020b8c00;
extern Unit data_020b8c08[];
extern int data_020bc9f0;
extern u8 data_020bd000[];
extern const ItemInfo data_020a210c[];

void func_020693d4(Unit *unit, int full);
void func_0206b0c0(int *bag, u16 itemId, u8 count, u8 arg3);
void func_020820b0(Script *self);

static inline u8 Script_ReadU8(Script *self) {
    u8 value = *self->pc++;
    return value;
}

static inline int Script_ReadS8(Script *self) {
    int value = (s8) *self->pc++;
    return value;
}

static inline s16 Script_ReadS16(Script *self) {
    s16 v = Script_ReadU8(self);
    int b = Script_ReadU8(self);
    return v | (b << 8);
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

static inline const ItemInfo *Item_Get(u16 id) {
    return &data_020a210c[id - 1];
}

static inline s8 Script_ReadS8Direct(Script *self) {
    const u8 *pc = self->pc;

    self->pc = pc + 1;
    return (s8) *pc;
}

static inline void Game_SetVar(u16 id, int value) {
    data_020b8c00.vars[id - 1] = value;
}

static inline int Script_ReadInt8(Script *self) {
    int value = *(s8 *) self->pc++;
    return value;
}

int func_02082cc4(Script *self) {
    u8 *flags = data_020bd000;
    int *bag  = &data_020bc9f0;

    while (1) {
        self->op = *self->pc;
        if (self->op == 0) {
            break;
        }
        self->pc++;
        switch (self->op) {
            case 1: {
                s16 id    = Script_ReadS16(self);
                int value = Script_ReadS8(self);

                Flag_Set(flags, id, value);
                continue;
            }
            case 2: {
                s16 id    = Script_ReadS16(self);
                int value = Script_ReadInt(self);

                Game_SetVar(id, value);
                continue;
            }
            case 3: {
                s16 id   = Script_ReadS16(self);
                s8 count = Script_ReadInt8(self);
                s8 kind  = Script_ReadInt8(self);

                func_0206b0c0(bag, id, count, kind);
                continue;
            }
            case 73: {
                u16 id;
                Unit *unit;
                u32 slot;
                s8 unitId;

                id     = Script_ReadS16(self);
                unitId = Script_ReadS8Direct(self);
                slot   = Item_Get(id)->slot;
                unit   = &data_020b8c08[(u8) unitId - 1];
                if (unit->items[slot] != 0) {
                    func_0206b0c0(bag, unit->items[slot], 1, 2);
                }
                unit->items[slot] = id;
                func_020693d4(unit, 1);
                continue;
            }
            case 4:
                func_020820b0(self);
                continue;
            case 5: {
                Unit *unit;
                int id = Script_ReadS8(self);

                unit = Game_GetUnit(id);
                Game_RemoveFromParty(id);
                unit->flags &= ~1;
                continue;
            }
            case 37:
            case 39:
            case 50:
            case 51:
            case 58:
            case 61:
            case 63:
            case 65:
            case 66:
                self->unk_48 = Script_ReadS8(self);
                break;
            case 18:
            case 19:
            case 23:
            case 28:
            case 29:
            case 31:
            case 71:
                self->unk_4C = Script_ReadS16(self);
                break;
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 21:
            case 25:
            case 26:
            case 30:
                self->unk_7C = Script_ReadInt(self);
                break;
            case 15:
                self->unk_88 = Script_ReadS8(self);
                break;
            case 20:
                self->unk_4C = Script_ReadS16(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 16:
                self->unk_54 = Script_ReadS8(self);
                self->unk_58 = Script_ReadS8(self);
                self->unk_A8 = Script_ReadS8(self);
                self->unk_AC = Script_ReadS8(self);
                self->unk_B0 = Script_ReadS8(self) != 0;
                self->unk_B1 = Script_ReadS8(self) != 0;
                self->unk_B2 = Script_ReadS8(self) != 0;
                break;
            case 32:
                self->unk_90 = Script_ReadS8(self);
                self->unk_4C = Script_ReadS16(self);
                self->unk_78 = Script_ReadS16(self);
                break;
            case 33:
            case 35:
            case 68:
                self->unk_90 = Script_ReadS8(self);
                break;
            case 34:
                self->unk_90 = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 36:
                self->unk_48 = Script_ReadS8(self);
                self->unk_4C = Script_ReadS16(self);
                self->unk_94 = Script_ReadS8(self);
                self->unk_98 = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                break;
            case 38:
            case 64:
                self->unk_48 = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 40:
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_74 = Script_ReadInt(self);
                break;
            case 43:
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 45:
                self->unk_74 = Script_ReadInt(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 47:
                self->unk_84 = Script_ReadS8(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 49:
                self->unk_48 = Script_ReadS8(self);
                self->unk_4C = Script_ReadS8(self);
                self->unk_50 = Script_ReadS8(self);
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                break;
            case 52:
                self->unk_4C = Script_ReadS8(self);
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 53:
                self->unk_4C = Script_ReadS8(self);
                self->unk_50 = Script_ReadS8(self);
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 54:
            case 56:
                self->unk_4C = Script_ReadS8(self);
                self->unk_50 = Script_ReadS8(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 55:
                self->unk_4C = Script_ReadS8(self);
                self->unk_50 = Script_ReadS8(self);
                self->unk_6C = Script_ReadS8(self);
                break;
            case 57:
                self->unk_4C = Script_ReadS8(self);
                self->unk_50 = Script_ReadS8(self);
                self->unk_6C = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 59:
                self->unk_48 = Script_ReadS8(self);
                self->unk_80 = Script_ReadS8(self);
                break;
            case 60:
                self->unk_48 = Script_ReadS8(self);
                self->unk_4C = Script_ReadS8(self);
                self->unk_8C = Script_ReadS8(self);
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_78 = Script_ReadS16(self);
                break;
            case 62:
                self->unk_48 = Script_ReadS8(self);
                self->unk_54 = Script_ReadS8(self);
                self->unk_5C = Script_ReadS8(self);
                self->unk_60 = Script_ReadS16(self);
                self->unk_64 = Script_ReadS16(self);
                self->unk_68 = Script_ReadS16(self);
                self->unk_70 = Script_ReadInt(self);
                break;
            case 67:
                self->unk_90 = Script_ReadS8(self);
                self->unk_9C = Script_ReadS8(self);
                self->unk_A0 = Script_ReadS8(self);
                self->unk_A4 = Script_ReadS8(self);
                self->unk_78 = Script_ReadS16(self);
                self->unk_7C = Script_ReadInt(self);
                break;
            case 69:
                self->unk_54 = Script_ReadS8(self);
                self->unk_58 = Script_ReadS8(self);
                self->unk_A8 = Script_ReadS8(self);
                self->unk_AC = Script_ReadS8(self);
                self->unk_B1 = Script_ReadS8(self) != 0;
                break;
        }
        break;
    }
    return self->op;
}
