/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat6c {
    u8 unk_000[0x66];
    u16 state;           /* 0x66 */
    u8 unk_068[0x55];
    s8 flag_bd;          /* 0xBD */
    s8 unk_0BE[32];
} Stat6c;

typedef struct Unit6c {
    u8 unk_00[0x44];
    Stat6c *stat;
} Unit6c;

typedef struct Btl6c {
    struct Field6c *field;   /* 0x00 */
    s32 id;                  /* 0x04 */
    u8 unk_08[0x18];
    s32 result;              /* 0x20 */
} Btl6c;

typedef struct Field6c {
    u8 unk_00[0x3C];
    Unit6c *units[24];
} Field6c;

s32 func_ov006_020ebe6c(Btl6c *self, s32 arg1) {
    u32 lim;
    s32 i;
    s32 id;
    Unit6c *unit;
    Field6c *field;

    switch (arg1) {
        case 0:
            id  = 1;
            lim = 4;
            break;
        case 1:
            id  = 5;
            lim = 8;
            break;
        case 2:
            id  = 9;
            lim = 0x18;
            break;
        case -1:
            id  = 1;
            lim = 0x18;
            break;
    }
    self->id = id;
    if ((u32) id <= (u32) lim) {
        field = self->field;
        i     = id;
        do {
            if (i == 0) {
                unit = NULL;
            } else {
                unit = field->units[i - 1];
            }
            if (unit != NULL && !(unit->stat->state & 9) && unit->stat->flag_bd == -2) {
                unit->stat->flag_bd = 0;
                return i;
            }
            i = (u8) (i + 1);
        } while (i <= lim);
    }
    self->result = -1;
    return 0;
}
