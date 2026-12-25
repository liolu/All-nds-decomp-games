/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Stat12 {
    u8 unk_00[0x66];
    u16 state;          /* 0x66 */
    u8 unk_68[0x116 - 0x68];
    u8 x;               /* 0x116 */
    u8 y;               /* 0x117 */
} Stat12;

typedef struct Unit12 {
    u8 unk_00[0x44];
    Stat12 *stat;       /* 0x44 */
} Unit12;

typedef struct Field12 {
    u8 unk_00[0x3C];
    Unit12 *units[24];  /* 0x3C */
} Field12;

typedef struct Ctx12 {
    Field12 *field;     /* 0x00 */
    s32 id;             /* 0x04 */
    u8 unk_08[0x08];
    u8 x;               /* 0x10 */
    u8 y;               /* 0x11 */
    u8 unk_12[0x20 - 0x12];
    s32 r20;            /* 0x20 */
    u8 unk_24[0x14C - 0x24];
    s32 r14C;           /* 0x14C */
} Ctx12;

static inline Unit12 *GetUnit12(Field12 *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

s32 func_ov006_020e0288(Ctx12 *self) {
    s32 result;
    Unit12 *unit;
    Stat12 *stat;

    result = 0;
    unit   = GetUnit12(self->field, (u8) self->id);
    stat   = unit->stat;
    if (!(self->x == stat->x && self->y == stat->y)) {
        result = 1;
    }
    if (stat->state & 0x20) {
        self->r14C = -1;
        self->r20  = -1;
    }
    if (self->r14C >= 0) {
        if (result == 1) {
            result = 2;
        } else {
            result = 3;
        }
    } else {
        if (self->r20 >= 0) {
            if (result == 1) {
                result = 2;
            } else {
                result = 3;
            }
            if (self->r20 >= 0x400) {
                self->r20 = -1;
            }
        }
    }
    return result;
}
