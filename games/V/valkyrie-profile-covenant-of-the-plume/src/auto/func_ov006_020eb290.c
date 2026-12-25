/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct StatE290 {
    u8 unk_000[0x66];
    u16 state;           /* 0x66 */
    u8 unk_068[0x55];
    s8 flagBD;           /* 0xBD */
} StatE290;

typedef struct UnitE290 {
    u8 unk_00[0x44];
    StatE290 *stat;
} UnitE290;

typedef struct FieldE290 {
    u8 unk_00[0x3C];
    UnitE290 *units[24];
} FieldE290;

typedef struct BtlE290 {
    FieldE290 *field;   /* 0x00 */
    s32 id;             /* 0x04 */
    u8 unk_08[0x18];
    s32 result;         /* 0x20 */
} BtlE290;

void func_ov006_020c8fe0(UnitE290 *unit);

static inline UnitE290 *GetUnitE290(FieldE290 *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

void func_ov006_020eb290(BtlE290 *self, s32 a, s32 b) {
    UnitE290 *unit;
    StatE290 *stat;
    s32 ok;

    if (a >= 1 && a <= 0x18) {
        unit = GetUnitE290(self->field, a);
        if (unit != NULL) {
            stat = unit->stat;
            if (stat->state & 1) {
                ok = 0;
            } else {
                ok = stat->flagBD != 0;
            }
            if (ok != 0 && stat->flagBD != -2) {
                stat->flagBD = 0;
                func_ov006_020c8fe0(unit);
            }
        }
    }
    if (b >= 1 && b <= 0x18) {
        unit = GetUnitE290(self->field, b);
        if (unit != NULL) {
            stat = unit->stat;
            if (stat->state & 1) {
                ok = 0;
            } else {
                ok = stat->flagBD != 0;
            }
            if (ok != 0 && stat->flagBD != -2) {
                stat->flagBD = 0;
                func_ov006_020c8fe0(unit);
            }
        }
    }
    self->result = -1;
}
