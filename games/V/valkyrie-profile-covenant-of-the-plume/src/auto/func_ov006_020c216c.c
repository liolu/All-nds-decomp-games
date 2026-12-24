/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ u8 unk_000[0x66];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_068[0xB0];
    /* 0x118 */ u8 unk_118;
} Stat;

typedef struct {
    /* 0x00 */ int unk_00[17];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct {
    /* 0x000 */ int unk_000[15];
    /* 0x03C */ Unit *units[24];
    /* 0x09C */ u8 unk_09C[0x2C0];
    /* 0x35C */ u8 playerId;
    /* 0x35D */ u8 unk_35D[0x17];
    /* 0x374 */ u8 unk_374[2];
    /* 0x376 */ u8 partyId;
    /* 0x377 */ u8 unk_377[0x9B];
    /* 0x412 */ u16 pressed;
} Field;

void func_ov006_020c1eb4(Field *self, u8 id);
void func_ov006_020c55dc(Field *self, u8 id);
void func_ov006_020c57d4(Field *self, u8 *arg1);
void func_02067800(int id, int arg1);

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

int func_ov006_020c216c(Field *self) {
    int current = self->partyId;
    int id      = current;

    if (self->pressed & 0x800) {
        Unit *unit;

        if (!((u8) id >= 1 && (u8) id <= 4)) {
            id = 1;
        }
        do {
            id++;
            if (id > 4) {
                id = 1;
            }
            if (id == current) {
                break;
            }
            unit = Field_GetUnit(self, id);
        } while (unit == NULL || (unit->stat->state & 0x1CD) || unit->stat->unk_118 != 1);
    }
    if (id == current) {
        return 0;
    }
    func_ov006_020c1eb4(self, id);
    func_ov006_020c57d4(self, self->unk_374);
    func_ov006_020c55dc(self, id);
    func_02067800(4, 1);
    return 1;
}
