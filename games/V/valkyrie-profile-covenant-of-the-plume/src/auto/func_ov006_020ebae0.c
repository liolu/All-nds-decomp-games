/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct StatAe0 {
    u8 unk_000[0x66];
    u16 state;           /* 0x66 */
    u8 unk_068[0xB0];
    u8 flag118;          /* 0x118 */
} StatAe0;

typedef struct UnitAe0 {
    u8 unk_00[0x44];
    StatAe0 *stat;
} UnitAe0;

typedef struct FieldAe0 {
    u8 unk_00[0x3C];
    UnitAe0 *units[24];
} FieldAe0;

typedef struct BtlAe0 {
    FieldAe0 *field;   /* 0x00 */
    s32 id;            /* 0x04 */
    u8 unk_08[0x18];
    s32 result;        /* 0x20 */
} BtlAe0;

s32 func_ov006_020ebae0(BtlAe0 *self, s32 arg1) {
    u32 lim;
    s32 i;
    s32 id;
    UnitAe0 *unit;
    FieldAe0 *field;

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
        default:
            return 0;
    }
    self->result = -1;
    self->id     = id;
    if ((u32) id <= (u32) lim) {
        field = self->field;
        i     = id;
        do {
            if (i == 0) {
                unit = NULL;
            } else {
                unit = field->units[i - 1];
            }
            if (unit != NULL && !(unit->stat->state & 9) && unit->stat->flag118 == 1) {
                if (unit->stat->state & 0x144) {
                    unit->stat->flag118 = 2;
                    return i;
                }
                if (!(unit->stat->state & 0x80)) {
                    unit->stat->flag118 = 2;
                    return i;
                }
                if ((u32) i > 4) {
                    unit->stat->flag118 = 2;
                    return i;
                }
            }
            i = (u8) (i + 1);
        } while (i <= lim);
    }
    return 0;
}
