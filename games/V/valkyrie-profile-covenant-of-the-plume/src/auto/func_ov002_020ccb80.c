/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16C];
    u16 flags; /* 0x16C */
    u8 unk_16E[0xD];
    u8 side; /* 0x17B */
    u8 unk_17C[0x30];
    u16 id; /* 0x1AC */
} Unit;

typedef struct {
    u16 id;
    u8 unk_02[2];
    u8 number; /* 0x04 */
    u8 unk_05[0xB];
    Unit *unit; /* 0x10 */
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    u8 unk_00[0x54];
    s32 sounds; /* 0x54 */
    u8 unk_58[0x60];
    u16 leader; /* 0xB8 */
    u8 unk_BA[0x56];
    Unit *units[0x57]; /* 0x110 */
    u8 unk_26C;
    u8 numA; /* 0x26D */
    u8 numB; /* 0x26E */
    u8 unk_26F[0x25];
    Slot a[5];  /* 0x294 */
    Slot b[12]; /* 0x514 */
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle; /* 0xA60 */
} Game;

extern Game data_020bcc00;

s32 func_ov002_020c9610();
s32 func_ov002_020cb020();
s32 func_ov002_020ea2d4();

s32 func_ov002_020ccb80(Battle *self, s32 number) {
    s32 result;
    s32 ready;
    Unit *unit;
    s32 count;
    Slot *slots;
    u8 found;
    s32 index;
    s32 i;

    index  = number - 1;
    unit   = self->units[index];
    result = 0;
    if (unit->side == 1) {
        ready = func_ov002_020c9610(self, 1, 1);
    } else {
        ready = func_ov002_020cb020(self, 0, 1);
    }
    if (func_ov002_020ea2d4(data_020bcc00.battle->sounds, 1) == 0) {
        if (self->units[index]->side == 1) {
            slots = self->a;
            count = self->numA;
        } else {
            slots = self->b;
            count = self->numB;
        }
        if (ready == 1) {
            if (count > 1) {
                found = 0;
                for (i = 0; i < count; i++) {
                    if (slots[i].unit->flags & 0x400) {
                        if (self->leader == 0) {
                            self->leader = slots[i].id;
                        }
                        if (found == 0 && self->leader == slots[i].id) {
                            found = slots[i].number;
                        }
                    }
                }
                if (found == number) {
                    result = 1;
                }
            } else {
                result = 1;
            }
        }
    } else if (ready == 1 && self->leader == unit->id) {
        result = 1;
    }
    return result;
}
